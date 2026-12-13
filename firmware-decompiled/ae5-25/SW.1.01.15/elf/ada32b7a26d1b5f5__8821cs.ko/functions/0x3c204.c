// 功能：功能未能确认；可见对 rtw_set_scan_deny 的调用。
// 名称：_rtw_mi_set_scan_deny
// 地址：0x3c204
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_rtw_mi_set_scan_deny(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_set_scan_deny(param_1,*param_2,param_3,param_4,param_4);
  return 1;
}
