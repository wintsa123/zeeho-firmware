// 功能：功能未能确认；可见对 bw_debug、lib_hfp_hf_general_operations 的调用。
// 名称：btAPI_HFP_SNK_Voice_Recognition
// 地址：0x4980c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
btAPI_HFP_SNK_Voice_Recognition
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  bw_debug(0,"btAPI_HFP_Voice_Recognition %d,supported:%d",param_1,DAT_001270db,param_4);
  uVar1 = 0x56;
  if (DAT_001270db != '\0') {
    if (param_1 == 0) {
      lib_hfp_hf_general_operations(0x11,&DAT_00126e70,0);
      return 0x50;
    }
    if (DAT_00126e68 == 3) {
      lib_hfp_hf_general_operations(0x10,&DAT_00126e70,0);
      return 0x50;
    }
    uVar1 = 0x53;
  }
  return uVar1;
}
