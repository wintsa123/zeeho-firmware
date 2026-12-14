// 功能：实现 phydm_get_pa_bias_offset_8814b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [kfree] 8814b 2g PA Bias K no P…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_pa_bias_offset_8814b
// 地址：0xfb654
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_pa_bias_offset_8814b(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined2 local_24;
  undefined2 local_22;

  local_22 = 0;
  local_24 = 0;
  odm_efuse_one_byte_read(param_1,0x3d6,&local_22,0);
  odm_efuse_one_byte_read(param_1,0x3d5,(int)&local_22 + 1,0);
  if ((local_22._1_1_ == 0xff) && ((byte)local_22 == 0xff)) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8814b 2g PA Bias K no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(byte *)(param_1 + 0x626b) = (byte)local_22 & 0xf;
    *(byte *)(param_1 + 0x626d) = (byte)local_22 >> 4;
    *(byte *)(param_1 + 0x626c) = local_22._1_1_ & 0xf;
    *(byte *)(param_1 + 0x626e) = local_22._1_1_ >> 4;
    uVar1 = 0;
    pcVar2 = (char *)(param_1 + 0x626b);
    do {
      if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8814b 2g PA Bias K efuse:0x%x path=%d\n",&_LC1,&_LC1,
               (int)*pcVar2,uVar1);
      }
      odm_set_rf_reg(param_1,uVar1 & 0xff,0x60,0xf000,(int)*pcVar2);
      uVar1 = uVar1 + 1;
      pcVar2 = pcVar2 + 1;
    } while (uVar1 != 4);
  }
  odm_efuse_one_byte_read(param_1,0x3d8,&local_24,0);
  odm_efuse_one_byte_read(param_1,0x3d7,(int)&local_24 + 1,0);
  if ((local_24._1_1_ == 0xff) && ((byte)local_24 == 0xff)) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8814b 5g PA Bias K no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(byte *)(param_1 + 0x626f) = (byte)local_24 & 0xf;
    *(byte *)(param_1 + 0x6271) = (byte)local_24 >> 4;
    *(byte *)(param_1 + 0x6270) = local_24._1_1_ & 0xf;
    *(byte *)(param_1 + 0x6272) = local_24._1_1_ >> 4;
    uVar1 = 0;
    pcVar2 = (char *)(param_1 + 0x626f);
    do {
      if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8814b 5g PA Bias K efuse:0x%x path=%d\n",&_LC1,&_LC1,
               (int)*pcVar2,uVar1);
      }
      odm_set_rf_reg(param_1,uVar1 & 0xff,0x60,0xf0000,(int)*pcVar2);
      uVar1 = uVar1 + 1;
      pcVar2 = pcVar2 + 1;
    } while (uVar1 != 4);
  }
  return;
}
