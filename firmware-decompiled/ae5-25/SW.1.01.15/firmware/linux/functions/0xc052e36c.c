// 功能：功能未能确认；可见将 0x200 写入 param_1 偏移 0x124 处的操作。
// 名称：module_bug_cleanup
// 地址：0xc052e36c
// 组件：Linux
// 反编译器：Ghidra 12.2

void module_bug_cleanup(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 0x120);
  piVar2 = *(int **)(param_1 + 0x124);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x124) = 0x200;
  return;
}
