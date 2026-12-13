// 功能：功能未能确认；可见对 kstrtouint、printk 的调用。
// 名称：store_usb_rx_clk_invert
// 地址：0x110f8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4
store_usb_rx_clk_invert(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [8];

  iVar2 = *(int *)(param_1 + -0xc);
  iVar1 = kstrtouint(param_3,0,auStack_1c);
  if (iVar1 == 0) {
    iVar1 = iVar2 + -1;
    printk(&_LC13,iVar1);
    down(&usb_ic_reset_sem + iVar1 * 0xc);
    uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
    uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
    if (iVar1 < 2) {
      iVar2 = (iVar2 + 0x94) * 0x80;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(iVar2 + -0xf7fff8c) = *(uint *)(iVar2 + -0xf7fff8c) | 0x40;
      DataSynchronizationBarrier(0xf);
      printk(&_LC14,iVar1,*(undefined4 *)(iVar2 + -0xf7fff8c));
    }
    up(&usb_ic_reset_sem + iVar1 * 0xc);
  }
  return param_4;
}
