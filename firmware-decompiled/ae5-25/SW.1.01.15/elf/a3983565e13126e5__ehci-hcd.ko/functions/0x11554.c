// 功能：显示 usb_speed。
// 名称：show_usb_speed
// 地址：0x11554
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void show_usb_speed(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + -0xc);
  iVar3 = *(int *)(param_1 + 0x4c);
  down(&usb_ic_reset_sem + (iVar1 + -1) * 0xc);
  uRamf080000c = 1 << (iVar1 + 5U & 0xff) | 1 << (iVar1 + 7U & 0xff);
  uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
  uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x230) + 0x40);
  DataSynchronizationBarrier(0xf);
  up(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
  sprintf(param_3,"%d\n",uVar2);
  return;
}
