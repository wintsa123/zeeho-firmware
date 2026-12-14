// 功能：实现 phydm_get_tssi_trim_offset_8814b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8814b 2g tssi trim no P…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_tssi_trim_offset_8814b
// 地址：0xfb0e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_tssi_trim_offset_8814b(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char local_30 [4];
  undefined4 local_2c;

  cVar2 = '\0';
  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_2c = 0;
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  odm_efuse_one_byte_read(param_1,0x3c0,local_30,0);
  odm_efuse_one_byte_read(param_1,0x3bf,local_30 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3be,local_30 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3bd,local_30 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3bc,&local_2c,0);
  odm_efuse_one_byte_read(param_1,0x3bb,(int)&local_2c + 1,0);
  odm_efuse_one_byte_read(param_1,0x3ba,(int)&local_2c + 2,0);
  odm_efuse_one_byte_read(param_1,0x3b9,(int)&local_2c + 3,0);
  pcVar1 = (char *)((int)&local_34 + 3);
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == -1) {
      cVar2 = cVar2 + '\x01';
    }
  } while (pcVar1 != (char *)((int)&local_2c + 3));
  if (cVar2 == '\b') {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8814b 2g tssi trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(char *)(param_1 + 0x6247) = local_30[0];
    *(char *)(param_1 + 0x6248) = local_30[1];
    *(char *)(param_1 + 0x6249) = local_30[2];
    *(char *)(param_1 + 0x624a) = local_30[3];
    *(char *)(param_1 + 0x624b) = local_30[0];
    *(char *)(param_1 + 0x624c) = local_30[1];
    *(char *)(param_1 + 0x624d) = local_30[2];
    *(char *)(param_1 + 0x624e) = local_30[3];
    *(undefined1 *)(param_1 + 0x624f) = (undefined1)local_2c;
    *(undefined1 *)(param_1 + 0x6250) = local_2c._1_1_;
    *(undefined1 *)(param_1 + 0x6251) = local_2c._2_1_;
    *(undefined1 *)(param_1 + 0x6252) = local_2c._3_1_;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 0x24;
    iVar4 = 0;
    do {
      iVar3 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8814b 2g tssi_trim[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar4,iVar3,
                 (int)*(char *)(param_1 + 0x6247 + iVar4 * 4 + iVar3));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
  }
  odm_efuse_one_byte_read(param_1,0x3b8,local_48,0);
  odm_efuse_one_byte_read(param_1,0x3b7,local_48 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3b6,local_48 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3b5,local_48 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3b4,&local_44,0);
  odm_efuse_one_byte_read(param_1,0x3b3,(int)&local_44 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3b2,(int)&local_44 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3b1,(int)&local_44 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3b0,&local_40,0);
  odm_efuse_one_byte_read(param_1,0x3af,(int)&local_40 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3ae,(int)&local_40 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3ad,(int)&local_40 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3ac,&local_3c,0);
  odm_efuse_one_byte_read(param_1,0x3ab,(int)&local_3c + 1,0);
  odm_efuse_one_byte_read(param_1,0x3aa,(int)&local_3c + 2,0);
  odm_efuse_one_byte_read(param_1,0x3a9,(int)&local_3c + 3,0);
  odm_efuse_one_byte_read(param_1,0x3a8,&local_38,0);
  odm_efuse_one_byte_read(param_1,0x3a7,(int)&local_38 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3a6,(int)&local_38 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3a5,(int)&local_38 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3a4,&local_34,0);
  odm_efuse_one_byte_read(param_1,0x3a3,(int)&local_34 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3a2,(int)&local_34 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3a1,(int)&local_34 + 3,0);
  pcVar1 = local_48 + -1;
  cVar2 = '\0';
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == -1) {
      cVar2 = cVar2 + '\x01';
    }
  } while (pcVar1 != (char *)((int)&local_34 + 3));
  if (cVar2 == '\x18') {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8814b 5g tssi trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(char *)(param_1 + 0x6253) = local_48[0];
    *(char *)(param_1 + 0x6254) = local_48[1];
    *(char *)(param_1 + 0x6255) = local_48[2];
    *(char *)(param_1 + 0x6256) = local_48[3];
    *(undefined1 *)(param_1 + 0x6257) = (undefined1)local_44;
    *(undefined1 *)(param_1 + 0x6258) = local_44._1_1_;
    *(undefined1 *)(param_1 + 0x6259) = local_44._2_1_;
    *(undefined1 *)(param_1 + 0x625a) = local_44._3_1_;
    *(undefined1 *)(param_1 + 0x625b) = (undefined1)local_40;
    *(undefined1 *)(param_1 + 0x625c) = local_40._1_1_;
    *(undefined1 *)(param_1 + 0x625d) = local_40._2_1_;
    *(undefined1 *)(param_1 + 0x625e) = local_40._3_1_;
    *(undefined1 *)(param_1 + 0x625f) = (undefined1)local_3c;
    *(undefined1 *)(param_1 + 0x6260) = local_3c._1_1_;
    *(undefined1 *)(param_1 + 0x6261) = local_3c._2_1_;
    *(undefined1 *)(param_1 + 0x6262) = local_3c._3_1_;
    *(undefined1 *)(param_1 + 0x6263) = (undefined1)local_38;
    *(undefined1 *)(param_1 + 0x6264) = local_38._1_1_;
    *(undefined1 *)(param_1 + 0x6265) = local_38._2_1_;
    *(undefined1 *)(param_1 + 0x6266) = local_38._3_1_;
    *(undefined1 *)(param_1 + 0x6267) = (undefined1)local_34;
    *(undefined1 *)(param_1 + 0x6268) = local_34._1_1_;
    *(undefined1 *)(param_1 + 0x6269) = local_34._2_1_;
    *(undefined1 *)(param_1 + 0x626a) = local_34._3_1_;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 0x28;
    iVar4 = 0;
    do {
      iVar3 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8814b 5g tssi_trim[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar4,iVar3,
                 (int)*(char *)(param_1 + 0x6247 + iVar4 * 4 + iVar3));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
  }
  return;
}
