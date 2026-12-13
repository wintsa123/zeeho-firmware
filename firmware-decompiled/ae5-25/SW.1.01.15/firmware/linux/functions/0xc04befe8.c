// 功能：功能未能确认；可见对 locks_free_lock 的调用。
// 名称：locks_dispose_list
// 地址：0xc04befe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_dispose_list(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == (undefined4 *)*param_1) {
    return;
  }
  do {
    piVar3 = (int *)*param_1;
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    locks_free_lock(piVar3 + -1);
  } while (param_1 != (undefined4 *)*param_1);
  return;
}
