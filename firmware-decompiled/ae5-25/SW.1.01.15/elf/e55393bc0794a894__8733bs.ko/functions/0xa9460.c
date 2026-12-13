// 功能：将调用转交给 EXhalbtcoutsrc_lps_notify。
// 名称：hal_btcoex_LpsNotify
// 地址：0xa9460
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_LpsNotify(void)

{
  EXhalbtcoutsrc_lps_notify(GLBtCoexist);
  return;
}
