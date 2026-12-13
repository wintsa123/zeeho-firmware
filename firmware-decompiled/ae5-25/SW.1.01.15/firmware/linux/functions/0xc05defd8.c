// 功能：功能未能确认；可见对 warn_slowpath_null、usb_add_config 的调用。
// 名称：android_enable
// 地址：0xc05defd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void android_enable(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0x18) == 0) {
    warn_slowpath_null("drivers/usb/gadget/legacy/android.c",0xe5,*(undefined4 *)(param_1 + 0xc),
                       param_4);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 == 0) {
    usb_add_config(*(undefined4 *)(param_1 + 0xc),&DAT_c082acbc,0xc05da569);
    up(&DAT_c082a690);
    printk(&DAT_c07790b4);
    return;
  }
  return;
}
