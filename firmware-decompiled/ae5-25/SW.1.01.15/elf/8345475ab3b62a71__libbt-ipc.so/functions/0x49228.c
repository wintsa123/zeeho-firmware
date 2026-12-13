// 功能：功能未能确认；可见对 bw_debug、get_bt_nvm_database 的调用。
// 名称：FUN_00049228
// 地址：0x49228
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00049228(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;

  if (DAT_00126e78 == 0) {
    DAT_00126e78 = (ushort)param_4;
    bw_debug(0,"sco_pkt_len:%d,plc:%d",param_4,1);
  }
  else if (DAT_00126e78 != param_4) {
    bw_debug(0,"sco_pkt_mismatch:%d",param_4);
    if (DAT_00126e78 <= param_4) {
      param_4 = (uint)DAT_00126e78;
    }
    DAT_00126e78 = (ushort)param_4;
  }
  iVar1 = get_bt_nvm_database();
  if ((*(char *)(iVar1 + 0xcb) == '\x01') && (DAT_001270e1 == '\0')) {
    iVar1 = get_fifo_instance();
    iVar1 = (**(code **)(iVar1 + 4))(8);
    if ((iVar1 != 0) && (iVar1 = aud_sco_push_pcm_data(param_3,param_4), iVar1 != 0)) {
      lib_sco_send_request();
      return;
    }
  }
  return;
}
