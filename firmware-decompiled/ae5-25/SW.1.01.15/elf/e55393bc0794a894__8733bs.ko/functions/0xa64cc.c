// 功能：功能未能确认；可见对 _rtw_memset 的调用。
// 名称：hal_btcoex_wifionly_initlizevariables
// 地址：0xa64cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_wifionly_initlizevariables
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memset(&GLBtCoexistWifiOnly,0,0x10,param_4,param_4);
  GLBtCoexistWifiOnly = param_1;
  DAT_001cad80 = 3;
  DAT_001cad78 = 0;
  return;
}
