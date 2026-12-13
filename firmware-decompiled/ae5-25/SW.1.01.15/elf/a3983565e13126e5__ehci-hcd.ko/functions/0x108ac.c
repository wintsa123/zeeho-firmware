// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：FUN_000108ac
// 地址：0x108ac
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_000108ac(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 == (int *)0x0) {
    return;
  }
  if (param_2 != (int *)*param_2) {
    iVar3 = *param_2;
    piVar2 = (int *)param_2[1];
    iVar1 = *(int *)(param_1 + 0x10);
    *(int **)(iVar3 + 4) = (int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar3;
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
  }
  kfree();
  return;
}
