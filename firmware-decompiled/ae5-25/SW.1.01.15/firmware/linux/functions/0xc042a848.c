// 功能：功能未能确认；可见对 pwq_adjust_max_active 的调用。
// 名称：link_pwq
// 地址：0xc042a848
// 组件：Linux
// 反编译器：Ghidra 12.2

void link_pwq(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = param_1 + 0x60;
  if (iVar2 == *(int *)(param_1 + 0x60)) {
    piVar3 = *(int **)(param_1 + 4);
    *(int *)(param_1 + 8) = piVar3[7];
    pwq_adjust_max_active();
    iVar1 = *piVar3;
    *(int *)(param_1 + 0x60) = iVar1;
    *(int **)(param_1 + 100) = piVar3;
    *piVar3 = iVar2;
    *(int *)(iVar1 + 4) = iVar2;
    return;
  }
  return;
}
