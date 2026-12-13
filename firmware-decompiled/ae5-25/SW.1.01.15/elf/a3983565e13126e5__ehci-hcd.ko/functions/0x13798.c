// 功能：功能未能确认；可见关闭 IRQ 中断的操作。
// 名称：ehci_clear_tt_buffer_complete
// 地址：0x13798
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_clear_tt_buffer_complete(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x20);
  disableIRQinterrupts();
  *(byte *)(iVar1 + 0x50) = *(byte *)(iVar1 + 0x50) & 0xfd;
  if (((*(char *)(iVar1 + 0x4c) == '\x03') && ((int *)(iVar1 + 0xc) != *(int **)(iVar1 + 0xc))) &&
     (*(int *)(param_1 + 0x23c) == 2)) {
    FUN_00013710(param_1 + 0x188);
  }
  return;
}
