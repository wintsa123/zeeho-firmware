// 功能：功能未能确认；可见将 0x100 写入 param_1 偏移 0x1c 处的操作。
// 名称：tcf_em_unregister
// 地址：0xc06453c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_em_unregister(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x20);
  iVar1 = *(int *)(param_1 + 0x1c);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0x100;
  *(undefined4 *)(param_1 + 0x20) = 0x200;
  return;
}
