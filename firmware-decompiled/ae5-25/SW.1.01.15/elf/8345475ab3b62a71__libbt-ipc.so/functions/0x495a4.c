// 功能：HFP Sink 断开接口：状态≥3时调用 lib_hfp_hf_general_operations(4) 断开连接。
// 名称：btAPI_HFP_SNK_Disconnect
// 地址：0x495a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_HFP_SNK_Disconnect(void)

{
  undefined4 in_r3;

  if (DAT_00126e68 < 3) {
    return 0x53;
  }
  lib_hfp_hf_general_operations(4,&DAT_00126e70,0,DAT_00126e68,in_r3);
  return 0x50;
}
