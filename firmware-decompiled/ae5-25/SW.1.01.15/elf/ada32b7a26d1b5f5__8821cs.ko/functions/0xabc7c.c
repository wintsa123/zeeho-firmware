// 功能：将调用转交给 EXhalbtcoutsrc_PreLoadFirmware。
// 名称：hal_btcoex_PreLoadFirmware
// 地址：0xabc7c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_PreLoadFirmware(void)

{
  EXhalbtcoutsrc_PreLoadFirmware(GLBtCoexist);
  return;
}
