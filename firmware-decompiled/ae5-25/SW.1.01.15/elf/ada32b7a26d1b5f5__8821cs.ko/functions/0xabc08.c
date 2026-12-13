// 功能：将调用转交给 EXhalbtcoutsrc_PowerOnSetting。
// 名称：hal_btcoex_PowerOnSetting
// 地址：0xabc08
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_PowerOnSetting(void)

{
  EXhalbtcoutsrc_PowerOnSetting(GLBtCoexist);
  return;
}
