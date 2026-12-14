// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000484b0，根据条件分支处理，读写参数对象字段。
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
