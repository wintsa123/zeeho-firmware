// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：ohci_bus_suspend
// 地址：0x12804
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int ohci_bus_suspend(int param_1)

{
  int iVar1;

  disableIRQinterrupts();
  if ((~*(uint *)(param_1 + 0xa8) & 1) != 0) {
    enableIRQinterrupts();
    return -0x6c;
  }
  iVar1 = FUN_000126a8(param_1 + 0x188);
  enableIRQinterrupts();
  if (iVar1 == 0) {
    del_timer(param_1 + 0x3f0);
    *(undefined4 *)(param_1 + 0x3e0) = 0xffffff00;
  }
  return iVar1;
}
