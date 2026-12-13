// 功能：功能未能确认；可见对 evict、_cond_resched 的调用。
// 名称：dispose_list
// 地址：0xc04a2f38
// 组件：Linux
// 反编译器：Ghidra 12.2

void dispose_list(undefined4 *param_1)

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
    evict(piVar3 + -0x22);
    _cond_resched();
  } while (param_1 != (undefined4 *)*param_1);
  return;
}
