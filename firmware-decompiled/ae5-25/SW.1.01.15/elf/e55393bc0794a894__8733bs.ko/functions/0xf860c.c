// 功能：实现 phydm_get_set_pa_bias_offset_8822c：查询、读取或获取所需数据；调用 printk、odm_efuse_one_byte_read、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] ======>%s "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_set_pa_bias_offset_8822c
// 地址：0xf860c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_pa_bias_offset_8822c(int param_1)

{
  byte local_9;

  local_9 = 0xff;
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] ======>%s\n",&_LC1,&_LC1,"phydm_get_set_pa_bias_offset_8822c");
  }
  odm_efuse_one_byte_read(param_1,0x1d6,&local_9,0);
  if (local_9 == 0xff) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8822c tx pa bias no pg\n",&_LC1,&_LC1);
    }
  }
  else {
    odm_efuse_one_byte_read(param_1,0x1d6,&local_9,0);
    local_9 = local_9 & 0xf;
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 2G s0 pa_bias=0x%x\n",&_LC1,&_LC1);
    }
    odm_set_rf_reg(param_1,0,0x60,0xf000,local_9);
    odm_efuse_one_byte_read(param_1,0x1d5,&local_9,0);
    local_9 = local_9 & 0xf;
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 2G s1 pa_bias=0x%x\n",&_LC1,&_LC1);
    }
    odm_set_rf_reg(param_1,1,0x60,0xf000,local_9);
    odm_efuse_one_byte_read(param_1,0x1d8,&local_9,0);
    local_9 = local_9 & 0xf;
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 5G s0 pa_bias=0x%x\n",&_LC1,&_LC1);
    }
    odm_set_rf_reg(param_1,0,0x60,0xf0000,local_9);
    odm_efuse_one_byte_read(param_1,0x1d7,&local_9,0);
    local_9 = local_9 & 0xf;
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 5G s1 pa_bias=0x%x\n",&_LC1,&_LC1);
    }
    odm_set_rf_reg(param_1,1,0x60,0xf0000,local_9);
    *(byte *)(param_1 + 0x6221) = *(byte *)(param_1 + 0x6221) | 0x10;
  }
  return;
}
