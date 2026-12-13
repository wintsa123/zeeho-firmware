// 功能：功能未能确认；检查条件 *param_1 == 2。
// 名称：FUN_000ac0ee
// 地址：0xac0ee
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000ac0ee(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else if (*param_1 == 2) {
    iVar1 = param_1[6];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
