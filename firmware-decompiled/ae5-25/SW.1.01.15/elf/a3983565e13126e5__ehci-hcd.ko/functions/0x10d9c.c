// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：ehci_shutdown
// 地址：0x10d9c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_shutdown(int param_1)

{
  if (*(char *)(param_1 + 0x355) == '\0') {
    return;
  }
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0x23c) = 3;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(byte *)(param_1 + 0x240) = *(byte *)(param_1 + 0x240) | 0x20;
  enableIRQinterrupts();
  FUN_0001069c(param_1 + 0x188);
  hrtimer_cancel(param_1 + 0x1f0);
  return;
}
