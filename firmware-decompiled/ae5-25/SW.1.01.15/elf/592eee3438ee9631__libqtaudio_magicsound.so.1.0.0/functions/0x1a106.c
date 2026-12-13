// 功能：RingBuffer：读取 Bytes。
// 名称：readBytes
// 地址：0x1a106
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* RingBuffer::readBytes(int) */

void __thiscall RingBuffer::readBytes(RingBuffer *this,int param_1)

{
  undefined4 extraout_r1;

  __aeabi_idivmod(param_1 + *(int *)this,*(undefined4 *)(*(int *)(this + 8) + 4));
  *(undefined4 *)this = extraout_r1;
  return;
}
