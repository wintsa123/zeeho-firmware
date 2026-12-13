// 功能：功能未能确认；可见函数指针操作。
// 名称：resize
// 地址：0x19da4
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* RingBuffer::resize(int) */

void RingBuffer::resize(int param_1)

{
  (*(code *)&LAB_00017128)(param_1 + 8);
  return;
}
