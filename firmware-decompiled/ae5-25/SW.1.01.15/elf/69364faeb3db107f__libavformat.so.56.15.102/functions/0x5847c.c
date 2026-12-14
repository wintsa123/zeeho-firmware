// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057da4，读写参数对象字段。
// 名称：FUN_0005847c
// 地址：0x5847c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0005847c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *(undefined4 *)(param_1 + 0x70) = 1;
  FUN_00057da4(param_1,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}
