// 功能：通过过程链接表转发对 AudioRingBuffer::setReadPointer 的调用。
// 名称：setReadPointer
// 地址：0x1d808
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioRingBuffer::setReadPointer(AudioRingBuffer *this,uint param_1)

{
  setReadPointer(this,param_1);
  return;
}
