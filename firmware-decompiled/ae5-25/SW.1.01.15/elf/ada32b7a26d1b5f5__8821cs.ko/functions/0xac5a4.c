// 功能：将调用转交给 halbtcoutsrc_setbttestmode。
// 名称：hal_btcoex_btset_testode
// 地址：0xac5a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_btset_testode(void)

{
  halbtcoutsrc_setbttestmode(GLBtCoexist);
  return;
}
