// 功能：功能未能确认；可见对 _rtw_memset、EXhalbtcoutsrc_InitlizeVariables 的调用。
// 名称：hal_btcoex_Initialize
// 地址：0xa9386
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_Initialize(undefined4 param_1)

{
  _rtw_memset(GLBtCoexist,0,0x414);
  EXhalbtcoutsrc_InitlizeVariables(param_1);
  return;
}
