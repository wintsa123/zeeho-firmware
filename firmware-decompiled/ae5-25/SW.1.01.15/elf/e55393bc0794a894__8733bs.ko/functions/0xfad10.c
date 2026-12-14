// 功能：实现 phydm_get_set_power_trim_offset_8814b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk、phydm_set_power_trim_offset_8814b，使用字符串 "%s%sRTW: [RF] [kfree] 8814b 2G power trim no …"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_set_power_trim_offset_8814b
// 地址：0xfad10
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_set_power_trim_offset_8814b(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char cStack_37;
  byte local_36 [2];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;

  local_22 = 0;
  local_36[0] = 0;
  local_36[1] = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  odm_efuse_one_byte_read(param_1,0x3ee,&local_22,0);
  odm_efuse_one_byte_read(param_1,0x3ed,(int)&local_22 + 1,0);
  if ((local_22._1_1_ == 0xff) && ((byte)local_22 == 0xff)) {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8814b 2G power trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(byte *)(param_1 + 0x6223) = (byte)local_22 & 0xf;
    *(byte *)(param_1 + 0x6224) = (byte)local_22 >> 4;
    *(byte *)(param_1 + 0x6225) = local_22._1_1_ & 0xf;
    *(byte *)(param_1 + 0x6226) = local_22._1_1_ >> 4;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 5;
  }
  odm_efuse_one_byte_read(param_1,0x3ec,local_36,0);
  odm_efuse_one_byte_read(param_1,0x3eb,local_36 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3ea,&local_34,0);
  odm_efuse_one_byte_read(param_1,0x3e9,(int)&local_34 + 1,0);
  odm_efuse_one_byte_read(param_1,1000,(int)&local_34 + 2,0);
  odm_efuse_one_byte_read(param_1,999,(int)&local_34 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3e6,&local_30,0);
  odm_efuse_one_byte_read(param_1,0x3e5,(int)&local_30 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3e4,(int)&local_30 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3e3,(int)&local_30 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3e2,&local_2c,0);
  odm_efuse_one_byte_read(param_1,0x3e1,(int)&local_2c + 1,0);
  odm_efuse_one_byte_read(param_1,0x3e0,(int)&local_2c + 2,0);
  odm_efuse_one_byte_read(param_1,0x3df,(int)&local_2c + 3,0);
  odm_efuse_one_byte_read(param_1,0x3de,&local_28,0);
  odm_efuse_one_byte_read(param_1,0x3dd,(int)&local_28 + 1,0);
  odm_efuse_one_byte_read(param_1,0x3dc,(int)&local_28 + 2,0);
  odm_efuse_one_byte_read(param_1,0x3db,(int)&local_28 + 3,0);
  odm_efuse_one_byte_read(param_1,0x3da,&local_24,0);
  odm_efuse_one_byte_read(param_1,0x3d9,(int)&local_24 + 1,0);
  pcVar2 = &cStack_37;
  cVar1 = '\0';
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == -1) {
      cVar1 = cVar1 + '\x01';
    }
  } while (pcVar2 != (char *)((int)&local_24 + 1));
  if (cVar1 == '\x14') {
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8814b 5G power trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(byte *)(param_1 + 0x622f) = local_36[0] & 0x1f;
    *(byte *)(param_1 + 0x6230) = local_36[1] & 0x1f;
    *(byte *)(param_1 + 0x6231) = (byte)local_34 & 0x1f;
    *(byte *)(param_1 + 0x6232) = local_34._1_1_ & 0x1f;
    *(byte *)(param_1 + 0x6233) = local_34._2_1_ & 0x1f;
    *(byte *)(param_1 + 0x6234) = local_34._3_1_ & 0x1f;
    *(byte *)(param_1 + 0x6235) = (byte)local_30 & 0x1f;
    *(byte *)(param_1 + 0x6236) = local_30._1_1_ & 0x1f;
    *(byte *)(param_1 + 0x6237) = local_30._2_1_ & 0x1f;
    *(byte *)(param_1 + 0x6238) = local_30._3_1_ & 0x1f;
    *(byte *)(param_1 + 0x6239) = (byte)local_2c & 0x1f;
    *(byte *)(param_1 + 0x623a) = local_2c._1_1_ & 0x1f;
    *(byte *)(param_1 + 0x623b) = local_2c._2_1_ & 0x1f;
    *(byte *)(param_1 + 0x623c) = local_2c._3_1_ & 0x1f;
    *(byte *)(param_1 + 0x623d) = (byte)local_28 & 0x1f;
    *(byte *)(param_1 + 0x623e) = local_28._1_1_ & 0x1f;
    *(byte *)(param_1 + 0x623f) = local_28._2_1_ & 0x1f;
    *(byte *)(param_1 + 0x6240) = local_28._3_1_ & 0x1f;
    *(byte *)(param_1 + 0x6241) = (byte)local_24 & 0x1f;
    *(byte *)(param_1 + 0x6242) = local_24._1_1_ & 0x1f;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 9;
  }
  phydm_set_power_trim_offset_8814b(param_1);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8814b power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x6220));
  }
  if ((*(byte *)(param_1 + 0x6220) & 1) != 0) {
    iVar4 = 0;
    do {
      iVar3 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8814b pwr_trim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar4,
                 iVar3,(int)*(char *)(param_1 + 0x6223 + iVar4 * 4 + iVar3));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 9);
  }
  return;
}
