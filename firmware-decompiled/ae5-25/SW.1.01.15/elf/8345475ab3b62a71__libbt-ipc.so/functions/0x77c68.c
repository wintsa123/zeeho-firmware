// 功能：注销 HID 服务：若传入了 SDP 服务句柄则删除 SDP 记录，并注销 L2CAP PSM 0x13 与 0x11。
// 名称：lib_hid_device_unregister_service
// 地址：0x77c68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_hid_device_unregister_service
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (param_1 != 0) {
    sdp_decreate_service();
  }
  l2cap_unregister_service(0x13);
  l2cap_unregister_service(0x11,extraout_r1,extraout_r2,param_4);
  return;
}
