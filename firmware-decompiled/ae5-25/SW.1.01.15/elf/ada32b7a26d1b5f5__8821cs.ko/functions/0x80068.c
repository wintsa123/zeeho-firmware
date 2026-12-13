// 功能：功能未能确认；可见对 dbg_rtw_mfree 的调用。
// 名称：rtw_spt_band_free
// 地址：0x80068
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_spt_band_free(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = 0x3a4;
  if ((*(int *)(param_1 + 8) != 0) && (uVar1 = 0x64c, *(int *)(param_1 + 8) != 1)) {
    uVar1 = 0;
  }
  dbg_rtw_mfree(param_1,uVar1,1,"rtw_spt_band_free",0x265);
  return;
}
