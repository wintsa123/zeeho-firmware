// 功能：将调用转交给 AT_INDICATE。
// 名称：AT_INDICATE_HFP_MIC_MUTE
// 地址：0x3f0f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_HFP_MIC_MUTE(undefined4 param_1)

{
  AT_INDICATE(0x1d,&DAT_0009347c,param_1);
  return;
}
