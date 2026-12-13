// 功能：将调用转交给 EXhalbtcoutsrc_scan_notify。
// 名称：hal_btcoex_ScanNotify
// 地址：0xabcd4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_ScanNotify(void)

{
  EXhalbtcoutsrc_scan_notify(GLBtCoexist);
  return;
}
