// 功能：功能未能确认；可见对 printk、odm_set_bb_reg 的调用。
// 名称：phydm_write_cck_pd_type2
// 地址：0xe6d88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_write_cck_pd_type2(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] pd_th=0x%x, cs_ratio=0x%x\n",&_LC0,&_LC0,
           "phydm_write_cck_pd_type2",param_2,param_3);
  }
  odm_set_bb_reg(param_1,0xa08,0x3f0000,param_2);
  odm_set_bb_reg(param_1,0xaa8,0x1f0000,param_3);
  *(char *)(param_1 + 0x3d95) = (char)param_2;
  *(char *)(param_1 + 0x3db0) = (char)param_3;
  return;
}
