// 功能：功能未能确认；可见对 avrcp_controller_connection_for_bd_addr、avrcp_get_next_cid 的调用。
// 名称：lib_avbp_ct_connect
// 地址：0x65e90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_avbp_ct_connect(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = avrcp_controller_connection_for_bd_addr();
  if (iVar1 == 0) {
    return 0xc;
  }
  DAT_0015b090 = 0;
  DAT_0015b098 = 0xff;
  DAT_0015b094 = avrcp_get_next_cid();
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = DAT_0015b094;
  }
  iVar1 = l2cap_create_ertm_channel(0x65661,param_1,0x1b,&DAT_000d768c,0);
  if (iVar1 == 0) {
    DAT_0015b090 = 3;
  }
  return iVar1;
}
