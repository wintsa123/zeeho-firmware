// 功能：功能未能确认；可见将 0x100 写入 param_1 偏移 0xc 处的操作。
// 名称：rhashtable_walk_exit
// 地址：0xc053c8f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void rhashtable_walk_exit(int param_1)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 0xc);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0xc) = 0x100;
  *(undefined4 *)(param_1 + 0x10) = 0x200;
  return;
}
