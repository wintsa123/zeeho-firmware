// 功能：通过过程链接表转发对 AudioRingBuffer::setWritePointer 的调用。
// 名称：setWritePointer
// 地址：0x1d368
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioRingBuffer::setWritePointer(AudioRingBuffer *this,uint param_1)

{
  setWritePointer(this,param_1);
  return;
}
