// 功能：功能未能确认；USB 设备的释放路径（usb_release_dev），调用 usb_destroy_configuration、usb_release_bos_descriptor、usb_put_hcd。
// 名称：usb_release_dev
// 地址：0xc05b8d64
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_release_dev(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = param_1 + -0x70;
  uVar2 = *(undefined4 *)(param_1 + -0x3c);
  usb_destroy_configuration(iVar1);
  usb_release_bos_descriptor(iVar1);
  usb_put_hcd(uVar2);
  kfree(*(undefined4 *)(param_1 + 0x1e8));
  kfree(*(undefined4 *)(param_1 + 0x1ec));
  kfree(*(undefined4 *)(param_1 + 0x1f0));
  kfree(iVar1);
  return;
}
