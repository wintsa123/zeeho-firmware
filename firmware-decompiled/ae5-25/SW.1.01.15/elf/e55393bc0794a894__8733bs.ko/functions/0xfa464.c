// 功能：实现 phydm_get_set_lna_offset_8197g：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk、odm_get_bb_reg、odm_set_rf_reg，使用字符串 "%s%sRTW: [RF] [kfree] 8197g lna trim no pg "，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_set_lna_offset_8197g
// 地址：0xfa464
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_lna_offset_8197g(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_34 [2];
  char local_2b;
  byte local_2a [6];

  local_2a[0] = 0;
  local_2a[1] = 0;
  local_2b = '\0';
  local_34[0] = 0x1884;
  local_34[1] = 0x4184;
  odm_efuse_one_byte_read(param_1,0x21,&local_2b);
  if (local_2b == '\0') {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8197g lna trim no pg\n",&_LC1,&_LC1);
    }
  }
  else {
    odm_efuse_one_byte_read(param_1,0x21,local_2a,0);
    *(byte *)(param_1 + 0x628f) = local_2a[0];
    odm_efuse_one_byte_read(param_1,0x22,local_2a + 1,0);
    *(byte *)(param_1 + 0x6290) = local_2a[1];
    uVar2 = 0;
    puVar4 = local_34;
    do {
      uVar3 = *puVar4;
      iVar1 = odm_get_bb_reg(param_1,uVar3,0xc00000);
      if (iVar1 == 2) {
        odm_set_rf_reg(param_1,uVar2 & 0xff,0x88,0xf00,local_2a[uVar2] & 0xf);
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8197g lna trim CG 0x%x path=%d\n",&_LC1,&_LC1,
                 local_2a[uVar2] & 0xf,uVar2);
        }
      }
      else {
        iVar1 = odm_get_bb_reg(param_1,uVar3,0xc00000);
        if (iVar1 == 3) {
          odm_set_rf_reg(param_1,uVar2 & 0xff,0x88,0xf00,local_2a[uVar2] >> 4);
          if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [RF] [kfree] 8197g lna trim CS 0x%x path=%d\n",&_LC1,&_LC1,
                   local_2a[uVar2] >> 4,uVar2);
          }
        }
      }
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar2 != 2);
    *(byte *)(param_1 + 0x6222) = *(byte *)(param_1 + 0x6222) | 0x40;
  }
  return;
}
