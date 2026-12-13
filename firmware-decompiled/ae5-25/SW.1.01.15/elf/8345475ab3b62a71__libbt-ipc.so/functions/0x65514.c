// 功能：功能未能确认；可见对 sdp_decreate_service、l2cap_unregister_service 的调用。
// 名称：lib_avctp_controller_unregister_service
// 地址：0x65514
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_avctp_controller_unregister_service
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (param_1 != 0) {
    sdp_decreate_service();
  }
  l2cap_unregister_service(0x17);
  l2cap_unregister_service(0x1b,extraout_r1,extraout_r2,param_4);
  return;
}
