// 功能：功能未能确认；可见对 MessageSendLater、lib_hfp_hf_general_operations 的调用。
// 名称：btAPI_HFP_SNK_Call_Terminate
// 地址：0x49864
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HFP_SNK_Call_Terminate(void)

{
  DAT_00126e6c = 3;
  MessageSendLater(0x25,0,3000);
  switch(DAT_00126e68) {
  case 4:
  case 6:
    break;
  case 5:
    lib_hfp_hf_general_operations(6,&DAT_00126e70,0);
    return 0x50;
  default:
    if (DAT_001270dc == '\0') {
      AT_INDICATE_HFP_AT_ACK(&DAT_00126e70,0,1);
      return 0x53;
    }
    btAPI_HFP_SNK_Voice_Recognition(0);
    return 0x50;
  case 8:
  case 9:
    lib_hfp_hf_general_operations(0xe,&DAT_00126e70,&DAT_0009f7d4);
    return 0x50;
  case 10:
    lib_hfp_hf_general_operations(0xe,&DAT_00126e70,&DAT_0009f7c4);
    return 0x50;
  }
  lib_hfp_hf_general_operations(7,&DAT_00126e70,0);
  if ((DAT_001270e2 == '\0') || (DAT_00126e76 == 0)) {
    return 0x50;
  }
  MessageSendLater(0x2c,0,1000);
  return 0x50;
}
