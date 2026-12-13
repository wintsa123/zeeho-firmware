// 功能：功能未能确认；可见对 printk、VCS_update 的调用。
// 名称：FUN_0004ecc4
// 地址：0x4ecc4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0004ecc4(int param_1,int param_2,uint param_3)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: %02x:%02x:%02x:%02x:%02x:%02x, updated_type=0x%x\n",&_LC2,&_LC2,
           "associated_stainfo_update",*(undefined1 *)(param_2 + 0x21),
           *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
           *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
           *(undefined1 *)(param_2 + 0x26),param_3);
  }
  if (((((param_3 & 1) != 0) && ((*(uint *)(param_2 + 0xbac) & 0x800) != 0)) &&
      (*(char *)(param_2 + 0xc91) == '\0')) && (*(char *)(param_1 + 0x622) != '\0')) {
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined1 *)(param_2 + 0xb6f) = 0;
  }
  if ((param_3 & 4) != 0) {
    VCS_update(param_1,param_2);
  }
  return;
}
