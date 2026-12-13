// 功能：功能未能确认；检查条件 param_2 < 0x23。
// 名称：rtw_mlme_band_check
// 地址：0x2ddde
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_mlme_band_check(int param_1,uint param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = *(int *)(param_1 + 0x40f0);
  if (iVar1 != 0) {
    bVar2 = param_2 == 0x22;
    if (param_2 < 0x23) {
      bVar2 = iVar1 == 2;
    }
    if (!bVar2) {
      return iVar1 == 1 && 0x23 < param_2;
    }
  }
  return true;
}
