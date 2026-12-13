// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：rtw_sptime_is_zero
// 地址：0x677ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_sptime_is_zero(int param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    iVar1 = -1;
  }
  else if (param_2 < (int)(uint)(param_1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  return iVar1 == 0;
}
