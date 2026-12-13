// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：sb_clear_inode_writeback
// 地址：0xc04abc5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sb_clear_inode_writeback(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = param_1 + 0x98;
  if (iVar3 == *(int *)(param_1 + 0x98)) {
    return;
  }
  disableIRQinterrupts();
  if (iVar3 != *(int *)(param_1 + 0x98)) {
    iVar1 = *(int *)(param_1 + 0x98);
    piVar2 = *(int **)(param_1 + 0x9c);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_1 + 0x98) = iVar3;
    *(int *)(param_1 + 0x9c) = iVar3;
  }
  return;
}
