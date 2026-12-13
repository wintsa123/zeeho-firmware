// 功能：通过过程链接表转发对 AudioRingBuffer::getFreeSize 的调用。
// 名称：getFreeSize
// 地址：0x1d3c0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioRingBuffer::getFreeSize(AudioRingBuffer *this)

{
  getFreeSize(this);
  return;
}
