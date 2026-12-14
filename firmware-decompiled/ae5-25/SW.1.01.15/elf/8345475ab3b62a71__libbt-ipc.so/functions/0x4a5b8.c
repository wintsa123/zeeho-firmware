// 功能：请求 HFP CLCC 通话列表：发送 AT+CLCC 并安排超时/周期查询，必要时切换通话状态。
// 名称：hfp_sink_get_clcc
// 地址：0x4a5b8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hfp_sink_get_clcc(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  if ((2 < DAT_00126e68) && (DAT_001270e0 == '\0')) {
    if (param_1 != 0) {
      MessageSendLater(0x28,0,param_1);
      return;
    }
    MessageCancel(0x26);
    DAT_00126ecd = 0;
    DAT_00126ea8 = 0;
    bw_debug(0,"hfp_sink_get_clcc:[%u],call:[%u],setup[%u]:held[%u]",DAT_00126e68,DAT_00126e7a,
             DAT_00126e7b,DAT_00126e7c);
    if ((_DAT_00126e7a == 0) && (DAT_00126e7c == '\0')) {
      bw_debug(0,"no_active_status,set connected");
      hfp_sink_set_state(3);
      return;
    }
    lib_hfp_hf_general_operations(0xd,&DAT_00126e70,0);
    MessageSendLater(0x28,0,0xdac);
    if (((DAT_00126ea4 != 0) && (uVar1 = Blueware_GetTimestamp(), DAT_00126ea4 < uVar1)) &&
       (iVar2 = Blueware_GetTimestamp(), uVar1 = DAT_00126ea4, 12000 < iVar2 - DAT_00126ea4)) {
      uVar3 = Blueware_GetTimestamp();
      bw_debug(0,"HFP-AT-CLCC-TIMEOUT:%d %d",uVar1,uVar3);
      DAT_001270f1 = 8;
      app_disconnect_all_profiles();
      return;
    }
  }
  return;
}
