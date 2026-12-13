// 功能：功能未能确认；函数体调用了 FUN_00075cf4。
// 名称：FUN_00076d20
// 地址：0x76d20
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_00076d20(int param_1)

{
  bool bVar1;
  int iVar2;

  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
     (*(int **)(param_1 + 0xc) == (int *)0x0)) {
    bVar1 = true;
  }
  else if (**(int **)(param_1 + 0xc) - 6U < 3) {
    iVar2 = FUN_00075cf4();
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
