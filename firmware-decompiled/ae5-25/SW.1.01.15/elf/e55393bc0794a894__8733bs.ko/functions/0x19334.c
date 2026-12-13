// 功能：功能未能确认；可见对 _rtw_get_passing_time_ms 的调用。
// 名称：rtw_sta_linking_test_wait_done
// 地址：0x19334
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_sta_linking_test_wait_done(void)

{
  uint uVar1;

  uVar1 = _rtw_get_passing_time_ms(DAT_001c5550);
  return DAT_001c5554 <= uVar1;
}
