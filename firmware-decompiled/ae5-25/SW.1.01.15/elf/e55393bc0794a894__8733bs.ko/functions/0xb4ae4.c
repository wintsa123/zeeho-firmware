// 功能：功能未能确认；可见对 _rtw_mutex_init 的调用。
// 名称：_halmac_mutex_init
// 地址：0xb4ae4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _halmac_mutex_init(undefined4 param_1,undefined4 param_2)

{
  _rtw_mutex_init(param_2);
  return 1;
}
