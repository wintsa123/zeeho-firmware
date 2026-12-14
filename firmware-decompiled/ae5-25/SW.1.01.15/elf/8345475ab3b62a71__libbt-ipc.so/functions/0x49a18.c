// 功能：HFP 设置远端增益接口：已连接时通过 general_operations(0xc/0xb) 下发音量/增益值。
// 名称：btAPI_HFP_SNK_Set_Remote_Gain
// 地址：0x49a18
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HFP_SNK_Set_Remote_Gain(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined1 local_9;

  local_9 = param_2;
  bw_debug(0,"btAPI_HFP_SNK_Set_Remote_Gain %d,%d",param_1);
  if (DAT_00126e68 < 3) {
    uVar1 = 0x53;
  }
  else {
    if (param_1 == 0) {
      lib_hfp_hf_general_operations(0xc,&DAT_00126e70,&local_9);
      return 0x50;
    }
    lib_hfp_hf_general_operations(0xb,&DAT_00126e70,&local_9);
    uVar1 = 0x50;
  }
  return uVar1;
}
