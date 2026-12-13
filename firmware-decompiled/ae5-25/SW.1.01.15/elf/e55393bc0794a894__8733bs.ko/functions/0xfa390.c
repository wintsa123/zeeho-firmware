// 功能：功能未能确认；可见对 odm_efuse_one_byte_read、printk 的调用。
// 名称：phydm_get_set_pa_bias_offset_8197g
// 地址：0xfa390
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_pa_bias_offset_8197g(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte local_11;

  local_11 = 0xff;
  odm_efuse_one_byte_read(param_1,0x57,&local_11,0);
  if (local_11 == 0) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8197g tx pa bias no pg\n",&_LC1,&_LC1);
    }
  }
  else {
    odm_efuse_one_byte_read(param_1,0x57,&local_11,0);
    bVar2 = local_11 & 0xf;
    bVar1 = local_11 >> 4;
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8197g PathA_pa_bias:0x%x PathB_pa_bias:0x%x\n",&_LC1,&_LC1,bVar2
             ,bVar1);
    }
    odm_set_rf_reg(param_1,0,0x60,0xf000,bVar2);
    odm_set_rf_reg(param_1,1,0x60,0xf000,bVar1);
    *(byte *)(param_1 + 0x6221) = *(byte *)(param_1 + 0x6221) | 0x10;
  }
  return;
}
