// 功能：功能未能确认；可见对 printk、phydm_ccx_hw_restart 的调用。
// 名称：phydm_edcca_clm_racing_ctrl
// 地址：0xe7e90
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_edcca_clm_racing_ctrl(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] edcca_clm_ongoing=%d, lv:(%d)->(%d)\n",&_LC3,&_LC3,
           *(undefined1 *)(param_1 + 0x621a),*(undefined1 *)(param_1 + 0x6219),param_2);
  }
  if (*(char *)(param_1 + 0x621a) != '\0') {
    if (param_2 <= *(byte *)(param_1 + 0x6219)) {
      uVar1 = 0;
      goto LAB_000e7ee6;
    }
    phydm_ccx_hw_restart(param_1);
    *(undefined1 *)(param_1 + 0x621a) = 0;
  }
  *(char *)(param_1 + 0x6219) = (char)param_2;
  uVar1 = 1;
LAB_000e7ee6:
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] edcca_clm racing success=%d\n",&_LC3,&_LC3,uVar1);
  }
  return uVar1;
}
