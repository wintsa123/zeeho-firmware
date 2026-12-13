// 功能：功能未能确认；可见对 kthread_stop、usb_deregister 的调用。
// 名称：usb_hub_cleanup
// 地址：0xc05be268
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_hub_cleanup(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  kthread_stop(_DAT_c084a0d4);
  usb_deregister(&PTR_DAT_c082518c,extraout_r1,extraout_r2,in_r3);
  return;
}
