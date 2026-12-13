// 功能：将调用转交给 FUN_00035fd0。
// 名称：opus_repacketizer_out
// 地址：0x362a8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void opus_repacketizer_out(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00035fd0(param_1,0,*(undefined4 *)(param_1 + 4),param_2,param_3,0,0);
  return;
}
