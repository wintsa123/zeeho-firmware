// 功能：功能未能确认；可见对 usb_del_gadget_udc、free_irq 的调用。
// 名称：sp_udc_remove
// 地址：0xc05d4074
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d40e4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_udc_remove(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  usb_del_gadget_udc(iVar1 + 0x3e0);
  if (*(int *)(iVar1 + 0x568) != 0) {
    return 0xfffffff0;
  }
  free_irq(DAT_c0829bf4,iVar1);
  if (*(int *)(iVar1 + 0x73c) != 0) {
    destroy_workqueue();
  }
  if (*(int *)(iVar1 + 0x750) != 0) {
    destroy_workqueue();
  }
  if (*(int *)(iVar1 + 0x630) != 0) {
    destroy_workqueue();
  }
  if (*(int *)(iVar1 + 0x61c) != 0) {
    destroy_workqueue();
  }
  if (_DAT_c084a708 != 0) {
    iounmap();
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return 0;
}
