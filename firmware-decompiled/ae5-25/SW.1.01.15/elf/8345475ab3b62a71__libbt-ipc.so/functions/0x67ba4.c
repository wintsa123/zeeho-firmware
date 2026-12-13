// 功能：功能未能确认；可见对 sdp_decreate_service、l2cap_unregister_service 的调用。
// 名称：lib_avdtp_unregister_service
// 地址：0x67ba4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_avdtp_unregister_service
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (param_1 != 0) {
    sdp_decreate_service();
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  l2cap_unregister_service(0x19,param_2,param_3,param_4);
  return;
}
