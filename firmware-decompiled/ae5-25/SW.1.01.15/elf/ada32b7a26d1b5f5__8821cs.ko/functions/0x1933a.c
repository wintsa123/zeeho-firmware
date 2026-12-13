// 功能：功能未能确认；可见对 _rtw_get_passing_time_ms 的调用。
// 名称：rtw_sta_linking_test_wait_done
// 地址：0x1933a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_sta_linking_test_wait_done(void)

{
  uint uVar1;

  uVar1 = _rtw_get_passing_time_ms(DAT_001c2cb8);
  return DAT_001c2cbc <= uVar1;
}
