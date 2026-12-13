// 功能：通过过程链接表转发对 AudioRingBuffer::~AudioRingBuffer 的调用。
// 名称：~AudioRingBuffer
// 地址：0x1d908
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioRingBuffer::~AudioRingBuffer(AudioRingBuffer *this)

{
  ~AudioRingBuffer(this);
  return;
}
