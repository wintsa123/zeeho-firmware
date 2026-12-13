// 功能：析构 AudioBuffer 对象。
// 名称：~AudioBuffer
// 地址：0x38082
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::~AudioBuffer() */

AudioBuffer * __thiscall webrtc::AudioBuffer::~AudioBuffer(AudioBuffer *this)

{
  *(undefined ***)this = &PTR__AudioBuffer_0005b53c;
  scoped_array<webrtc::AudioChannel>::~scoped_array
            ((scoped_array<webrtc::AudioChannel> *)(this + 0x40));
  scoped_array<webrtc::AudioChannel>::~scoped_array
            ((scoped_array<webrtc::AudioChannel> *)(this + 0x3c));
  scoped_array<webrtc::AudioChannel>::~scoped_array
            ((scoped_array<webrtc::AudioChannel> *)(this + 0x38));
  if (*(void **)(this + 0x34) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x34));
  }
  scoped_array<webrtc::AudioChannel>::~scoped_array
            ((scoped_array<webrtc::AudioChannel> *)(this + 0x30));
  return this;
}
