// 功能：实现 phydm_get_set_lna_offset_8198f：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk、odm_set_rf_reg、odm_get_rf_reg，使用字符串 "%s%sRTW: [RF] [kfree] 8198f efuse LNA Trim 0x…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_set_lna_offset_8198f
// 地址：0xf7816
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_lna_offset_8198f(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  byte local_34 [8];
  undefined4 local_2c;
  byte abStack_28 [4];

  local_2c = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  odm_efuse_one_byte_read(param_1,0x59,&local_2c,0);
  odm_efuse_one_byte_read(param_1,0x5a,(int)&local_2c + 1,0);
  odm_efuse_one_byte_read(param_1,0x5b,(int)&local_2c + 2,0);
  odm_efuse_one_byte_read(param_1,0x5c,(int)&local_2c + 3,0);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8198f efuse LNA Trim 0x%X=0x%X 0x%X=0x%X 0x%X=0x%X 0x%X=0x%X\n",
           &_LC1,&_LC1,0x59,local_2c & 0xff,0x5a,local_2c >> 8 & 0xff,0x5b,local_2c >> 0x10 & 0xff,
           0x5c,local_2c >> 0x18);
  }
  cVar5 = '\0';
  pbVar2 = (byte *)&local_2c;
  do {
    pbVar7 = pbVar2 + 1;
    if (*pbVar2 == 0) {
      cVar5 = cVar5 + '\x01';
    }
    pbVar2 = pbVar7;
  } while (pbVar7 != abStack_28);
  if (cVar5 == '\x04') {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8198f LNA no pg\n",&_LC1,&_LC1);
    }
  }
  else {
    pbVar2 = local_34;
    pbVar7 = (byte *)&local_2c;
    pbVar6 = local_34 + 4;
    do {
      pbVar4 = pbVar7 + 1;
      bVar1 = *pbVar7;
      *pbVar6 = (byte)((bVar1 & 0xf) >> 2);
      *pbVar2 = bVar1 & 3;
      pbVar2 = pbVar2 + 1;
      pbVar7 = pbVar4;
      pbVar6 = pbVar6 + 1;
    } while (pbVar4 != abStack_28);
    uVar8 = 0;
    puVar10 = (uint *)(param_1 + 0x27c8);
    pbVar2 = local_34;
    pbVar7 = local_34 + 4;
    do {
      uVar9 = uVar8 & 0xff;
      if (((*puVar10 & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [RF] [kfree] 8198f lna cg[%d]=0x%x cs[%d]=0x%x\n",&_LC1,&_LC1,uVar8,*pbVar7
               ,uVar8,*pbVar2);
      }
      odm_set_rf_reg(param_1,uVar9,0xdf,0xfffff,2);
      if (*pbVar7 == 3) {
        iVar3 = odm_get_rf_reg(param_1,uVar9,0x86,0xc0000);
        uVar11 = iVar3 + 1;
        if (2 < uVar11) {
          uVar11 = 3;
        }
        odm_set_rf_reg(param_1,uVar9,0x86,0xc0000,uVar11);
        if (((*puVar10 & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8198f lna CG set rf 0x86 [19:18]=0x%x path=%d\n",&_LC1,&_LC1
                 ,uVar11,uVar8);
        }
      }
      if (*pbVar2 == 3) {
        iVar3 = odm_get_rf_reg(param_1,uVar9,0x86,0x30000);
        uVar11 = iVar3 + 1;
        if (2 < uVar11) {
          uVar11 = 3;
        }
        odm_set_rf_reg(param_1,uVar9,0x86,0x30000,uVar11);
        if (((*puVar10 & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8198f lna CS set rf 0x86 [17:16]=0x%x path=%d\n",&_LC1,&_LC1
                 ,uVar11,uVar8);
        }
      }
      uVar8 = uVar8 + 1;
      pbVar2 = pbVar2 + 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar8 != 4);
    *(byte *)(param_1 + 0x6222) = *(byte *)(param_1 + 0x6222) | 0x40;
  }
  return;
}
