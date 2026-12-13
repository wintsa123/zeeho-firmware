// 功能：功能未能确认。
// 名称：FUN_4155faa4
// 地址：0x4155faa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155faa4(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x60);
    iVar1 = *(int *)(param_1 + 100);
  }
  else {
    iVar2 = **(int **)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  return *(int *)(iVar2 + 0xc) + iVar1 * 2 + iVar2;
}
