// 功能：功能未能确认；可见对 printk 的调用。
// 名称：phydm_cfo_tracking_init
// 地址：0xd9536
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cfo_tracking_init(int param_1)

{
  byte bVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]=========>\n",&_LC0,&_LC0,"phydm_cfo_tracking_init");
  }
  if ((*(uint *)(param_1 + 0x50) & 0x3dc4000) == 0) {
    bVar1 = *(byte *)(param_1 + 0x60cf) & 0x3f;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x60cf) & 0x7f;
  }
  *(byte *)(param_1 + 0x60ce) = bVar1;
  *(byte *)(param_1 + 0x60d0) = bVar1;
  *(undefined1 *)(param_1 + 0x60cd) = 1;
  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] crystal_cap=0x%x\n",&_LC0,&_LC0);
  }
  return;
}
