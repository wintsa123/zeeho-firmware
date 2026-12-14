// 功能：实现 _rtw_mi_set_scan_deny：解析输入并执行相应处理流程；调用 rtw_set_scan_deny。
// 名称：_rtw_mi_set_scan_deny
// 地址：0x3c28a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
_rtw_mi_set_scan_deny(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_set_scan_deny(param_1,*param_2,param_3,param_4,param_4);
  return 1;
}
