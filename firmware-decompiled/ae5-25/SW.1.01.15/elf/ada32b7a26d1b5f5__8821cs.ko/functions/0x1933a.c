// 功能：实现 rtw_sta_linking_test_wait_done：检查条件或比较数据并返回判断结果；调用 _rtw_get_passing_time_ms，操作全局量 DAT_001c2cb8、DAT_001c2cbc，返回处理结果。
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
