// 功能：HFP 三方通话控制接口：按操作码0..3调用 general_operations(0xe) 发送对应 AT 指令，并校验状态与能力位。
// 名称：btAPI_HFP_SNK_Multi_Call_Control
// 地址：0x496a0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
btAPI_HFP_SNK_Multi_Call_Control
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((int)((uint)*(byte *)(theAPP._0_4_ + 0xbc) << 0x1d) < 0) {
    if (DAT_00126e68 < 7) {
      uVar1 = 0x53;
    }
    else {
      switch(param_1) {
      case 0:
        bw_debug(0,"HFP3WAY:RELEASE_HELD_OR_REJECT_WAITING:%d");
        lib_hfp_hf_general_operations(0xe,&DAT_00126e70,&DAT_0009f7d4);
        return 0x50;
      case 1:
        bw_debug(0,"HFP3WAY:RELEASE_ACTIVE_ACCEPTE_OTHER:%d");
        lib_hfp_hf_general_operations(0xe,&DAT_00126e70,&DAT_0009f7c4);
        return 0x50;
      case 2:
        bw_debug(0,"HFP3WAY:HOLD_ACTIVE_ACCEPTE_OTHER:%d");
        lib_hfp_hf_general_operations(0xe,&DAT_00126e70,&DAT_0009f7cc);
        return 0x50;
      case 3:
        bw_debug(0,"HFP3WAY:ADD_HELD_TO_MULTIPARTY:%d");
        lib_hfp_hf_general_operations(0xe,&DAT_00126e70,"3");
        return 0x50;
      default:
        AT_INDICATE_HFP_AT_ACK(&DAT_00126e70,0,1,&DAT_00126e68,param_4);
        uVar1 = 0x52;
      }
    }
  }
  else {
    uVar1 = 0x56;
  }
  return uVar1;
}
