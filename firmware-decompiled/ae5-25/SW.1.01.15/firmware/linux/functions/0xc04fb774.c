// 功能：功能未能确认；可见对 kfree、_cond_resched 的调用。
// 名称：free_msg
// 地址：0xc04fb774
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_msg(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = *(int **)(param_1 + 0x10);
  kfree();
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    _cond_resched();
    kfree(piVar1);
    piVar1 = (int *)iVar2;
  }
  return;
}
