// 功能：功能未能确认；可见对 _rtw_mutex_free 的调用。
// 名称：_halmac_mutex_deinit
// 地址：0xb6e70
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _halmac_mutex_deinit(undefined4 param_1,undefined4 param_2)

{
  _rtw_mutex_free(param_2);
  return 1;
}
