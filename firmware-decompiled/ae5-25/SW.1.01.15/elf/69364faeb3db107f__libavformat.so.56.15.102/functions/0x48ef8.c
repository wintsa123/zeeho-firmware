// 功能：功能未能确认；可见调用方 avformat_open_input。
// 名称：FUN_00048ef8
// 地址：0x48ef8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00048ef8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (8 < param_4 - 1U) {
    FUN_000484b0(*(undefined4 *)(param_1 + 0x10),param_1 + 0x474,param_1,param_2,param_3);
  }
  return;
}
