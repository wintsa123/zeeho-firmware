// 功能：功能未能确认；可见对 _rtw_mfree 的调用。
// 名称：rtw_spt_band_free
// 地址：0x7e18a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_spt_band_free(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 8);
  uVar1 = 0x3a4;
  if ((iVar2 != 0) && (uVar1 = 0x64c, iVar2 != 1)) {
    uVar1 = 0;
  }
  _rtw_mfree(param_1,uVar1,iVar2,param_1,param_4);
  return;
}
