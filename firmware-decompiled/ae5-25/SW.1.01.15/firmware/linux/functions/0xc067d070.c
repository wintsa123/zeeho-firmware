// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：fib_get_table
// 地址：0xc067d070
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067d086) */

void fib_get_table(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;

  iVar2 = (param_2 & 0xff) << 2;
  if (param_2 == 0) {
    iVar2 = 0x3f8;
    param_2 = 0xfe;
  }
  for (piVar1 = *(int **)(*(int *)(param_1 + 0x14c) + iVar2);
      (piVar1 != (int *)0x0 && (piVar1[2] != param_2)); piVar1 = (int *)*piVar1) {
  }
  return;
}
