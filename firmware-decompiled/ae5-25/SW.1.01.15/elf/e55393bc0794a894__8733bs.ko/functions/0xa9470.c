// 功能：将调用转交给 EXhalbtcoutsrc_scan_notify。
// 名称：hal_btcoex_ScanNotify
// 地址：0xa9470
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_ScanNotify(void)

{
  EXhalbtcoutsrc_scan_notify(GLBtCoexist);
  return;
}
