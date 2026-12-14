// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010816，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00010e1c
// 地址：0x10e1c
// 组件：servicemanager
// 反编译器：Ghidra 12.2

int FUN_00010e1c(int *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    if (iVar2 == param_1[3]) {
      param_1[2] = 0;
      param_1[6] = param_1[6] | 2;
      return 0;
    }
    if (*param_1 - param_1[4] == *(int *)(param_1[1] + iVar2 * 4)) break;
    iVar2 = iVar2 + 1;
  }
  piVar1 = (int *)FUN_00010816(param_1,0x10);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (*piVar1 == 0x73682a85) {
    return piVar1[2];
  }
  return 0;
}
