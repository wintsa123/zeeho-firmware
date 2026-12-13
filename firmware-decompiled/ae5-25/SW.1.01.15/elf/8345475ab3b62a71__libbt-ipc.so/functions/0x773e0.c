// 功能：功能未能确认；可见对 l2cap_disconnect 的调用。
// 名称：lib_hid_device_disconnect
// 地址：0x773e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_hid_device_disconnect(void)

{
  if (2 < (int)DAT_00179ba8) {
    DAT_00179ba8._0_4_ = 2;
  }
  DAT_00179bc0._7_1_ = 0;
  if ((short)DAT_00179bb8 != 0) {
    l2cap_disconnect();
  }
  if (DAT_00179bb0._6_2_ == 0) {
    return;
  }
  l2cap_disconnect(DAT_00179bb0._6_2_,0);
  return;
}
