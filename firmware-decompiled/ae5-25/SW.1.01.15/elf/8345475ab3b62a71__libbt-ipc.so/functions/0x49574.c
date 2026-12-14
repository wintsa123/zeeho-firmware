// 功能：释放 HFP SCO 通道：存在句柄时调用 lib_hfp_hf_general_operations(2) 释放连接。
// 名称：hfp_sink_release_sco
// 地址：0x49574
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_release_sco(void)

{
  if (DAT_00126e76 == 0) {
    return;
  }
  bw_debug(0,"hfp_sink_release_sco %04x");
  lib_hfp_hf_general_operations(2,&DAT_00126e70,0);
  return;
}
