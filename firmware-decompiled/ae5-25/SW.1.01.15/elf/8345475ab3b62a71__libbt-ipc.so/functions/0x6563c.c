// 功能：功能未能确认；可见对 l2cap_accept_ertm_connection 的调用。
// 名称：avrcp_browsing_controller_configure_incoming_connection
// 地址：0x6563c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* avrcp_browsing_controller_configure_incoming_connection(unsigned short, l2cap_ertm_config_t*) */

undefined4
avrcp_browsing_controller_configure_incoming_connection(ushort param_1,l2cap_ertm_config_t *param_2)

{
  if (DAT_0015b090 == 2) {
    DAT_0015b090 = 3;
    l2cap_accept_ertm_connection(DAT_0015b096);
    return 0;
  }
  return 0xc;
}
