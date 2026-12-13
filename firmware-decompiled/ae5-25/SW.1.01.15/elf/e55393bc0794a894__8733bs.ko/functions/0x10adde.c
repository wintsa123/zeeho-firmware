// 功能：功能未能确认；可见对 odm_write_1byte、odm_set_bb_reg 的调用。
// 名称：_dpk_force_bypass_8733b
// 地址：0x10adde
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_force_bypass_8733b(int param_1)

{
  odm_write_1byte(param_1,0x1bcc,0);
  odm_set_bb_reg(param_1,0x1bbc,0x30000000,0);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] DPK Force bypass !!!\n",&_LC11,&_LC11);
  }
  return;
}
