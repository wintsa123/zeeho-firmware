// 功能：功能未能确认。
// 名称：rtw_hal_rcr_check
// 地址：0x9420e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_hal_rcr_check(int param_1,uint param_2)

{
  return (param_2 & ~*(uint *)(*(int *)(param_1 + 0x44f0) + 0x54)) == 0;
}
