// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000107c0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000107e8
// 地址：0x107e8
// 组件：servicemanager
// 反编译器：Ghidra 12.2

int FUN_000107e8(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_000107c0(param_1,0x10);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    iVar1 = 0;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 2;
  }
  else {
    piVar2 = *(int **)(param_1 + 4);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    *(int **)(param_1 + 4) = piVar2 + 1;
    *piVar2 = iVar1 - *(int *)(param_1 + 0x10);
  }
  return iVar1;
}
