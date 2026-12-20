#include <array>
#include <cstddef>
#include <optional>

using timestamp = unsigned int;

struct TelemetryPacket{
    int timestamp;
    int value;
};


template<typename T, std::size_t buffer_size>
class RingBuffer{
    public:
        int head;
        int count;
    private:
        vector<TelemetryPacket> buffer;

    bool push(int value){
        auto val = count % 3;
        buffer[val] = value;

        return true;
        

    }
    
};