// 功能：功能未能确认。
// 名称：rtw_cmd_clr_isr
// 地址：0x102e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cmd_clr_isr(int param_1)

{
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return;
}
