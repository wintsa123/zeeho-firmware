// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：os_desc_unlink
// 地址：0xc05d2350
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d2356) */

undefined4 os_desc_unlink(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 0x50;
  mutex_lock(iVar1);
  if (*(int *)(param_1 + 0x104) == 0) {
    *(undefined4 *)(param_1 + 0x134) = 0;
    mutex_unlock(iVar1);
    return 0;
  }
  unregister_gadget(param_1 + -0x140);
  *(undefined4 *)(param_1 + 0x134) = 0;
  if (*(int *)(param_1 + 0x104) == 0) {
    mutex_unlock(iVar1);
    return 0;
  }
  warn_slowpath_null("drivers/usb/gadget/configfs.c",0x372);
  mutex_unlock(iVar1);
  return 0;
}
