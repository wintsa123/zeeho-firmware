// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：ohci_bus_resume
// 地址：0x13c18
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

int ohci_bus_resume(int param_1)

{
  int iVar1;

  if (jiffies - *(int *)(param_1 + 0x3d0) < 0) {
    msleep(5);
    disableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  else {
    disableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  if (-1 < iVar1 << 0x1f) {
    enableIRQinterrupts();
    return -0x6c;
  }
  iVar1 = FUN_00013538(param_1 + 0x188);
  enableIRQinterrupts();
  if (iVar1 == 0) {
    usb_hcd_poll_rh_status(param_1);
  }
  return iVar1;
}
