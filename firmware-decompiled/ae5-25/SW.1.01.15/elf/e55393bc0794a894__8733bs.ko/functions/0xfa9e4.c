// 功能：功能未能确认；可见对 odm_efuse_one_byte_read、printk 的调用。
// 名称：phydm_get_set_pa_bias_offset_8710c
// 地址：0xfa9e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_pa_bias_offset_8710c(int param_1)

{
  byte bVar1;
  byte local_11 [5];

  local_11[0] = 0xff;
  odm_efuse_one_byte_read(param_1,0x1d6,local_11,0);
  if (local_11[0] == 0xff) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8710c tx pa bias no pg\n",&_LC1,&_LC1);
    }
  }
  else {
    bVar1 = local_11[0] & 0xf;
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8710c PathA_pa_bias:0x%x\n",&_LC1,&_LC1,bVar1);
    }
    odm_set_rf_reg(param_1,0,0x60,0xf000,bVar1);
    *(byte *)(param_1 + 0x6221) = *(byte *)(param_1 + 0x6221) | 0x10;
  }
  return;
}
