// 功能：功能未能确认。
// 名称：rtw_hal_busagg_qsel_check
// 地址：0x96f5e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_hal_busagg_qsel_check(int param_1,int param_2,int param_3)

{
  if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
    return true;
  }
  return param_2 == param_3 || param_3 != 0x11 && param_2 != 0x11;
}
