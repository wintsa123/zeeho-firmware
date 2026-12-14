// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0，读写参数对象字段，返回处理结果。
// 名称：FUN_0004fb3c
// 地址：0x4fb3c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0004fb3c(int param_1)

{
  int iVar1;

  iVar1 = FUN_0002c2a0(*(undefined4 *)(param_1 + 0x10));
  return 5 < iVar1 - 0x15U;
}
