// 功能：功能未能确认；可见对 rtw_chbw_to_freq_range、rtw_is_long_cac_range 的调用。
// 名称：rtw_is_long_cac_ch
// 地址：0x480cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_is_long_cac_ch(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 local_10;
  undefined4 local_c;

  iVar1 = rtw_chbw_to_freq_range();
  if (iVar1 != 0) {
    rtw_is_long_cac_range(local_c,local_10,in_r3);
  }
  return;
}
