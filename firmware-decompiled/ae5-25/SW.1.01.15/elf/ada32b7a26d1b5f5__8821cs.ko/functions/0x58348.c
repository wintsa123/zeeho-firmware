// 功能：功能未能确认；可见对 dbg_rtw_mfree 的调用。
// 名称：rtw_free_hwxmits
// 地址：0x58348
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_free_hwxmits(int param_1)

{
  if (*(int *)(param_1 + 0x1120) == 0) {
    return;
  }
  dbg_rtw_mfree(*(int *)(param_1 + 0x1120),(uint)*(byte *)(param_1 + 0x1124) << 3,1,
                "rtw_free_hwxmits",0x11f4);
  return;
}
