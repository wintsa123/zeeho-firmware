// 功能：功能未能确认；可见对 printk、odm_set_bb_reg 的调用。
// 名称：phydm_write_cck_pd_type5
// 地址：0xe9b98
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_write_cck_pd_type5(int param_1,int param_2,int param_3)

{
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] write CCK CCA parameters(CS_ratio & PD)\n",&_LC0,&_LC0);
  }
  if (param_3 == 0) {
    param_2 = param_2 + param_1 + 0x5f18;
    odm_set_bb_reg(param_1,0x1a30,0x1f,*(undefined1 *)(param_2 + 0x6c));
    odm_set_bb_reg(param_1,0x1a20,0x1f,*(undefined1 *)(param_2 + 0x71));
  }
  else if (param_3 == 4) {
    param_2 = param_2 + param_1 + 0x5f18;
    odm_set_bb_reg(param_1,0x1a34,0x1f,*(undefined1 *)(param_2 + 0x94));
    odm_set_bb_reg(param_1,0x1a24,0x1f,*(undefined1 *)(param_2 + 0x99));
  }
  return;
}
