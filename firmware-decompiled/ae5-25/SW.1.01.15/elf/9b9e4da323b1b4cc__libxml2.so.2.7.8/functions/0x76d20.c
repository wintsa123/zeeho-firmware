// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075cf4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00076d20
// 地址：0x76d20
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_00076d20(int param_1)

{
  bool bVar1;
  int iVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
     (*(int **)(param_1 + 0xc) == (int *)0x0)) {
    bVar1 = true;
  }
  else if (**(int **)(param_1 + 0xc) - 6U < 3) {
    iVar2 = FUN_00075cf4();
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
