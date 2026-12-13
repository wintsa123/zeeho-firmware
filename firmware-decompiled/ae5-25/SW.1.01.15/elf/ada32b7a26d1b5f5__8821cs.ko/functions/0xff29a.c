// 功能：功能未能确认；可见对 odm_set_bb_reg、odm_read_4byte 的调用。
// 名称：_dpk_disable_bb_dynamic_pwr_threshold
// 地址：0xff29a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_disable_bb_dynamic_pwr_threshold(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1c74,0xf0000000,2);
  }
  else {
    odm_set_bb_reg(param_1,0x1c74,0xf0000000,0);
  }
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_read_4byte(param_1,0x1c74);
    printk("%s%sRTW: [RF] [DPK]\nset 0x1c74 = 0x%x\n",&_LC9,&_LC9,uVar1);
  }
  return;
}
