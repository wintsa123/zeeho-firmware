// 功能：功能未能确认。
// 名称：ovl_dentry_real
// 地址：0xc04e9a10
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_dentry_real(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 100);
  iVar1 = *piVar2;
  if ((iVar1 == 0) && (iVar1 = 0, piVar2[6] != 0)) {
    iVar1 = piVar2[8];
  }
  return iVar1;
}
