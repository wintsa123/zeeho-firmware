// 功能：功能未能确认；可见对 printk、odm_set_bb_reg 的调用。
// 名称：phydm_write_cck_pd_type4
// 地址：0xe92d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_write_cck_pd_type4(int param_1,int param_2,int param_3)

{
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] write CCK CCA parameters(CS_ratio & PD)\n",&_LC0,&_LC0);
  }
  if (param_3 == 0) {
    param_2 = param_2 + param_1 + 0x5f18;
    odm_set_bb_reg(param_1,0x1ac8,0xff,*(undefined1 *)(param_2 + 0x1c));
    odm_set_bb_reg(param_1,0x1ad0,0x1f,*(undefined1 *)(param_2 + 0x21));
  }
  else if (param_3 == 4) {
    param_2 = param_2 + param_1 + 0x5f18;
    odm_set_bb_reg(param_1,0x1acc,0xff,*(undefined1 *)(param_2 + 0x44));
    odm_set_bb_reg(param_1,0x1ad0,0x1f00000,*(undefined1 *)(param_2 + 0x49));
  }
  return;
}
