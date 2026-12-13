// 功能：将 _rtw_get_current_time() 写入 DAT_001c2cb8。
// 名称：rtw_sta_linking_test_set_start
// 地址：0x19328
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_linking_test_set_start(void)

{
  DAT_001c2cb8 = _rtw_get_current_time();
  return;
}
