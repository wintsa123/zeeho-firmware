// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b50c，读写参数对象字段，返回处理结果。
// 名称：FUN_000148e0
// 地址：0x148e0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_000148e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0001b50c(48000,0x3c0,0,param_4,param_4);
  return *(int *)(iVar1 + 8) * param_1 * 6 +
         (*(int *)(iVar1 + 4) * param_1 + param_1 * 0x400 + 0x32) * 4;
}
