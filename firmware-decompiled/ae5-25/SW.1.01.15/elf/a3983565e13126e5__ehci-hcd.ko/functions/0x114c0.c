// 功能：显示 usb_disconnect_level。
// 名称：show_usb_disconnect_level
// 地址：0x114c0
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void show_usb_disconnect_level(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  uint param2;

  iVar1 = *(int *)(param_1 + -0xc);
  down(&usb_ic_reset_sem + (iVar1 + -1) * 0xc);
  uRamf080000c = 1 << (iVar1 + 5U & 0xff) | 1 << (iVar1 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  iVar1 = *(int *)(param_1 + -0xc) + -1;
  if (iVar1 < 2) {
    DataSynchronizationBarrier(0xf);
    param2 = *(uint *)((*(int *)(param_1 + -0xc) + 0x94) * 0x80 + -0xf7fffe4) & 0x1f;
    iVar1 = *(int *)(param_1 + -0xc) + -1;
  }
  else {
    param2 = 0xffffffff;
  }
  up(&usb_ic_reset_sem + iVar1 * 0xc);
  printk(&_LC22,*(int *)(param_1 + -0xc) + -1,param2);
  sprintf(param_3,"0x%x\n",param2);
  return;
}
