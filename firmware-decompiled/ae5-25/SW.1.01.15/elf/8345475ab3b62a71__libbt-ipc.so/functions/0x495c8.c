// 功能：功能未能确认；可见对 MessageSendLater、AT_INDICATE_HFP_AT_ACK 的调用。
// 名称：btAPI_HFP_SNK_Call_Dial
// 地址：0x495c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
btAPI_HFP_SNK_Call_Dial(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00126e6c = 4;
  MessageSendLater(0x25,0,3000,4,param_4);
  if (DAT_00126e68 != 6 && DAT_00126e68 != 3) {
    AT_INDICATE_HFP_AT_ACK(&DAT_00126e70,0,1);
    return 0x53;
  }
  if (param_1 == 0) {
    lib_hfp_hf_general_operations(9,&DAT_00126e70,0);
    return 0x50;
  }
  lib_hfp_hf_general_operations(8,&DAT_00126e70,param_1);
  return 0x50;
}
