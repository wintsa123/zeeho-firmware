// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：sb_mark_inode_writeback
// 地址：0xc04abc20
// 组件：Linux
// 反编译器：Ghidra 12.2

void sb_mark_inode_writeback(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1 + 0x98;
  if (iVar2 != *(int *)(param_1 + 0x98)) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  disableIRQinterrupts();
  if (iVar2 == *(int *)(param_1 + 0x98)) {
    piVar1 = *(int **)(iVar3 + 0x2f4);
    *(int *)(iVar3 + 0x2f4) = iVar2;
    *(int *)(param_1 + 0x98) = iVar3 + 0x2f0;
    *(int **)(param_1 + 0x9c) = piVar1;
    *piVar1 = iVar2;
  }
  return;
}
