// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b872，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004b952
// 地址：0x4b952
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004b952(int param_1)

{
  int iVar1;

  iVar1 = FUN_0004b872(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if ((iVar1 == 5) && ((*(uint *)(param_1 + 0x34) & 4) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}
