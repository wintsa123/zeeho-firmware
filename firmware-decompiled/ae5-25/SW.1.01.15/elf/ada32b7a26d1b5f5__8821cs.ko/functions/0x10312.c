// 功能：功能未能确认。
// 名称：rtw_cmd_clr_isr
// 地址：0x10312
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cmd_clr_isr(int param_1)

{
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return;
}
