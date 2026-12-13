// 功能：功能未能确认。
// 名称：d_rehash
// 地址：0xc049fa3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void d_rehash(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = DAT_c08009a8;
  iVar2 = *DAT_c08009a8;
  *(int *)(param_1 + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = param_1 + 8;
  }
  *(int **)(param_1 + 0xc) = piVar1;
  *piVar1 = param_1 + 8;
  return;
}
