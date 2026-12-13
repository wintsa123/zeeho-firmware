// 功能：通过过程链接表转发对 RingBuffer::freeBytes 的调用。
// 名称：freeBytes
// 地址：0x17344
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall RingBuffer::freeBytes(RingBuffer *this)

{
  freeBytes(this);
  return;
}
