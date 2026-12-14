// 功能：实现 phydm_get_pa_bias_offset_8822b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk、phydm_set_pa_bias_to_rf_8822b，使用字符串 "%s%sRTW: [RF] [kfree] 8822b 2g tx pa bias no …"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_pa_bias_offset_8822b
// 地址：0xf68c2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_pa_bias_offset_8822b(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte local_11;

  local_11 = 0xff;
  odm_efuse_one_byte_read(param_1,0x3d5,&local_11,0);
  if (local_11 == 0xff) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8822b 2g tx pa bias no pg\n",&_LC1,&_LC1);
    }
  }
  else {
    odm_efuse_one_byte_read(param_1,0x3d5,&local_11,0);
    uVar2 = local_11 & 0xf;
    if ((local_11 & 1) == 0) {
      uVar3 = (uint)(char)-(char)(uVar2 >> 1);
    }
    else {
      uVar3 = uVar2 >> 1;
    }
    local_11 = (byte)uVar2;
    odm_efuse_one_byte_read(param_1,0x3d6,&local_11,0);
    uVar2 = local_11 & 0xf;
    bVar1 = (byte)uVar2;
    if ((local_11 & 1) == 0) {
      uVar2 = (uint)(char)-(char)(uVar2 >> 1);
    }
    else {
      uVar2 = uVar2 >> 1;
    }
    local_11 = bVar1;
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8822b 2g PathA_pa_bias:%d PathB_pa_bias:%d\n",&_LC1,&_LC1,uVar3,
             uVar2);
    }
    phydm_set_pa_bias_to_rf_8822b(param_1,0,uVar3);
    phydm_set_pa_bias_to_rf_8822b(param_1,1,uVar2);
    *(byte *)(param_1 + 0x6221) = *(byte *)(param_1 + 0x6221) | 0x10;
  }
  return;
}
