// 功能：功能未能确认；可见对 phydm_edcca_thre_calc、phydm_edcca_thre_calc_jgr3 的调用。
// 名称：phydm_set_edcca_threshold_api
// 地址：0xdb3c6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_edcca_threshold_api(int param_1)

{
  if (**(char **)(param_1 + 0x104) != '\x01') {
    return;
  }
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    phydm_edcca_thre_calc();
  }
  else {
    phydm_edcca_thre_calc_jgr3();
  }
  if (((*(uint *)(param_1 + 0x28) & 0x2000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] API :IGI = 0x%x, th_l2h = %d, th_h2l = %d\n",&_LC0,&_LC0,
           *(undefined1 *)(param_1 + 0x3d53),(int)*(char *)(param_1 + 0x46c),
           (int)*(char *)(param_1 + 0x46d));
  }
  return;
}
