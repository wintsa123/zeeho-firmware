// 功能：功能未能确认。
// 名称：rtl8821cs_init_interrupt
// 地址：0xb64e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_init_interrupt(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x4558) + 0x833c) = 0x1000d;
  return;
}
