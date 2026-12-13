// 功能：功能未能确认。
// 名称：___d_drop
// 地址：0xc04a0540
// 组件：Linux
// 反编译器：Ghidra 12.2

void ___d_drop(int param_1)

{
  int *piVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = *(int *)(param_1 + 8);
    piVar1 = *(int **)(param_1 + 0xc);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar1;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 2;
  }
  return;
}
