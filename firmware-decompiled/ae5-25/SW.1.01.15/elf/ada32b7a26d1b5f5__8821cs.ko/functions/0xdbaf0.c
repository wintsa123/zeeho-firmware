// 功能：功能未能确认；可见对 printk、odm_set_mac_reg 的调用。
// 名称：phydm_cfo_tracking_init
// 地址：0xdbaf0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_cfo_tracking_init(int param_1)

{
  byte bVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]=========>\n",&_LC0,&_LC0,"phydm_cfo_tracking_init");
  }
  if ((*(uint *)(param_1 + 0x50) & 0x3dc4000) == 0) {
    bVar1 = *(byte *)(param_1 + 0x3eaf) & 0x3f;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x3eaf) & 0x7f;
  }
  *(byte *)(param_1 + 0x3eae) = bVar1;
  *(byte *)(param_1 + 0x3eb0) = bVar1;
  *(undefined1 *)(param_1 + 0x3ead) = 1;
  if (((*(uint *)(param_1 + 0x28) & 0x4000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] crystal_cap=0x%x\n",&_LC0,&_LC0);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x2080) != 0) {
    odm_set_mac_reg(param_1,0x10,0x40,1);
  }
  return;
}
