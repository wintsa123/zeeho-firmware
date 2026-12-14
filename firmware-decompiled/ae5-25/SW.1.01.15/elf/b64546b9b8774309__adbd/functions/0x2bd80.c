// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e26b4，返回处理结果。
// 名称：FUN_0002bd80
// 地址：0x2bd80
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002bd80(int param_1)

{
  int iVar1;

  iVar1 = DAT_000e26b4;
  DAT_000e26b4 = DAT_000e26b4 + param_1;
  return iVar1;
}
