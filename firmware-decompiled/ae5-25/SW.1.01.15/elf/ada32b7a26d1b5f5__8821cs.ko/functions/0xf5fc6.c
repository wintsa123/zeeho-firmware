// 功能：实现 phydm_get_set_lna_offset_8723f：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [kfree] 8723f 2g LNA Bias K no …"，并访问全局量 LAB_000f60da，根据条件分支处理。
// 名称：phydm_get_set_lna_offset_8723f
// 地址：0xf5fc6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_lna_offset_8723f(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte local_2b;
  byte local_2a [6];

  local_2a[0] = 0;
  local_2a[1] = 0;
  local_2b = 0;
  odm_efuse_one_byte_read(param_1,0x1e3,local_2a,0);
  odm_efuse_one_byte_read(param_1,0x1e2,local_2a + 1,0);
  odm_efuse_one_byte_read(param_1,0x1e1,&local_2b,0);
  if ((local_2a[0] & local_2a[1]) == 0xff) {
    if (((*(uint *)(param_1 + 0x718) & 0x20000000) == 0) || (rtw_drv_log_level < 4)) {
      if (local_2b == 0xff) {
        return;
      }
      goto LAB_000f60da;
    }
    printk("%s%sRTW: [RF] [kfree] 8723f 2g LNA Bias K no PG\n",&_LC1,&_LC1);
  }
  else {
    uVar2 = 0;
    pbVar3 = (byte *)(param_1 + 0x4017);
    pbVar4 = local_2a;
    do {
      bVar1 = *pbVar4;
      *pbVar3 = bVar1 & 0x3f;
      if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8723f S%d 2g LNA Bias K efuse:0x%x\n",&_LC1,&_LC1,uVar2,
               bVar1 & 0x3f);
      }
      odm_set_rf_reg(param_1,uVar2 & 0xff,0x88,0x3f0,(int)(char)*pbVar3);
      uVar2 = uVar2 + 1;
      pbVar3 = pbVar3 + 1;
      pbVar4 = pbVar4 + 1;
    } while (uVar2 != 2);
    *(byte *)(param_1 + 0x3faa) = *(byte *)(param_1 + 0x3faa) | 0x40;
  }
  if (local_2b == 0xff) {
    if ((*(uint *)(param_1 + 0x718) & 0x20000000) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [RF] [kfree] 8723f 5g LNA Bias K no PG\n",&_LC1,&_LC1);
    return;
  }
LAB_000f60da:
  *(byte *)(param_1 + 0x4019) = local_2b & 0x3f;
  if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8723f 5g LNA Bias K efuse:0x%x\n",&_LC1,&_LC1);
  }
  odm_set_rf_reg(param_1,0,0x8b,0x3f00,(int)*(char *)(param_1 + 0x4019));
  *(byte *)(param_1 + 0x3faa) = *(byte *)(param_1 + 0x3faa) | 0x40;
  return;
}
