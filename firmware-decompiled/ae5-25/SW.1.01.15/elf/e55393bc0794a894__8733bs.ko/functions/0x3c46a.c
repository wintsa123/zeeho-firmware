// 功能：功能未能确认；可见对 sreset_stop_adapter、sreset_start_adapter 的调用。
// 名称：_rtw_mi_sreset_adapter_hdl
// 地址：0x3c46a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_sreset_adapter_hdl(undefined4 param_1,char *param_2)

{
  if (*param_2 == '\0') {
    sreset_stop_adapter();
  }
  else {
    sreset_start_adapter();
  }
  return 1;
}
