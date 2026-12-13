// 功能：功能未能确认；可见对 _rtw_mfree 的调用。
// 名称：_halmac_mfree
// 地址：0xb4b3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
_halmac_mfree(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_mfree(param_2,param_3,param_3,param_4,param_4);
  return 1;
}
