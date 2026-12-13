// 功能：功能未能确认；可见对 AT_INDICATE_HFP_AT_ACK、lib_hfp_hf_general_operations 的调用。
// 名称：btAPI_HFP_SNK_Call_Send_DTMF
// 地址：0x49620
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HFP_SNK_Call_Send_DTMF(undefined1 param_1)

{
  undefined1 local_9 [5];

  local_9[0] = param_1;
  if (DAT_00126e68 < 6) {
    AT_INDICATE_HFP_AT_ACK(&DAT_00126e70,0,1);
    return 0x53;
  }
  lib_hfp_hf_general_operations(10,&DAT_00126e70,local_9);
  return 0x50;
}
