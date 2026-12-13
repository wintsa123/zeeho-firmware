// 功能：功能未能确认。
// 名称：FUN_000ac0be
// 地址：0xac0be
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000ac0be(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else if (*param_1 - 1U < 2) {
    iVar1 = param_1[3];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
