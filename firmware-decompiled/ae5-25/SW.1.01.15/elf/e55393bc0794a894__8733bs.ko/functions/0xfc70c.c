// 功能：功能未能确认；可见对 printk、phydm_do_new_kfree 的调用。
// 名称：phydm_config_new_kfree
// 地址：0xfc70c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_config_new_kfree(int param_1)

{
  if (*(byte *)(param_1 + 0x59de) == 2) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] %s: reg_rf_kfree_enable == 2, Disable\n",&_LC1,&_LC1,
             "phydm_config_new_kfree");
    }
  }
  else if (*(byte *)(param_1 + 0x59de) < 2) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] %s: reg_rf_kfree_enable == true\n",&_LC1,&_LC1,
             "phydm_config_new_kfree");
    }
    phydm_do_new_kfree(param_1);
  }
  return;
}
