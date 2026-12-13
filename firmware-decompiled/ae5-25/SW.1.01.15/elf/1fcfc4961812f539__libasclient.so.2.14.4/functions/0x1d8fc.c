// 功能：通过过程链接表转发对 AudioRingBuffer::getWriteBuffer 的调用。
// 名称：getWriteBuffer
// 地址：0x1d8fc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioRingBuffer::getWriteBuffer(AudioRingBuffer *this,uint *param_1)

{
  getWriteBuffer(this,param_1);
  return;
}
