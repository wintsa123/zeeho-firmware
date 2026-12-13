// 功能：功能未能确认；可见对 sdp_decreate_service、rfcomm_unregister_service 的调用。
// 名称：lib_hfp_hf_unregister_service
// 地址：0x6a8c0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_hfp_hf_unregister_service(int param_1)

{
  if (param_1 != 0) {
    sdp_decreate_service();
  }
  if (DAT_00162e47 != '\0') {
    rfcomm_unregister_service();
  }
  DAT_00162e47 = 0;
  return;
}
