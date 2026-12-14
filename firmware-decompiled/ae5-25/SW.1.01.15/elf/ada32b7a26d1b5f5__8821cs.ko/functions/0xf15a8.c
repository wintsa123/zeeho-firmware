// 功能：实现 phydm_get_power_trim_offset_8198f：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8198f efuse Power Trim …"，并访问全局量 LAB_000f1708，根据条件分支处理。
// 名称：phydm_get_power_trim_offset_8198f
// 地址：0xf15a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_power_trim_offset_8198f(int param_1)

{
  char cVar1;
  byte *pbVar3;
  byte *pbVar2;
  int iVar4;
  int iVar5;
  byte local_2e [2];
  undefined4 local_2c;
  byte abStack_28 [4];

  local_2e[0] = 0;
  local_2e[1] = 0;
  local_2c = 0;
  odm_efuse_one_byte_read(param_1,0x53,local_2e,0);
  odm_efuse_one_byte_read(param_1,0x54,local_2e + 1,0);
  odm_efuse_one_byte_read(param_1,0x51,&local_2c,0);
  odm_efuse_one_byte_read(param_1,0x52,(int)&local_2c + 1,0);
  odm_efuse_one_byte_read(param_1,0x55,(int)&local_2c + 2,0);
  odm_efuse_one_byte_read(param_1,0x56,(int)&local_2c + 3,0);
  if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8198f efuse Power Trim 0x%X=0x%X 0x%X=0x%X 0x%X=0x%X 0x%X=0x%X 0x%X=0x%X 0x%X=0x%X\n"
           ,&_LC1,&_LC1,0x53,local_2e[0],0x54,local_2e[1],0x51,local_2c & 0xff,0x52,
           local_2c >> 8 & 0xff,0x55,local_2c >> 0x10 & 0xff,0x56,local_2c >> 0x18);
  }
  cVar1 = '\0';
  pbVar3 = local_2e;
  do {
    pbVar2 = pbVar3 + 1;
    if (*pbVar3 == 0) {
      cVar1 = cVar1 + '\x01';
    }
    pbVar3 = pbVar2;
  } while (pbVar2 != abStack_28);
  if (cVar1 == '\x06') {
    if (((*(uint *)(param_1 + 0x718) & 0x20000000) == 0) || (rtw_drv_log_level < 4))
    goto LAB_000f1708;
    printk("%s%sRTW: [RF] [kfree] 8198f Power Trim no pg\n",&_LC1,&_LC1);
  }
  else {
    *(byte *)(param_1 + 0x3fab) = local_2e[0] & 0xf;
    *(byte *)(param_1 + 0x3fac) = local_2e[0] >> 4;
    *(byte *)(param_1 + 0x3fad) = local_2e[1] & 0xf;
    *(byte *)(param_1 + 0x3fae) = local_2e[1] >> 4;
    *(byte *)(param_1 + 0x3faf) = (byte)local_2c & 0xf;
    *(byte *)(param_1 + 0x3fb0) = (byte)local_2c >> 4;
    *(byte *)(param_1 + 0x3fb1) = local_2c._1_1_ & 0xf;
    *(byte *)(param_1 + 0x3fb2) = local_2c._1_1_ >> 4;
    *(byte *)(param_1 + 0x3fb3) = local_2c._2_1_ & 0xf;
    *(byte *)(param_1 + 0x3fb4) = local_2c._2_1_ >> 4;
    *(byte *)(param_1 + 0x3fb5) = local_2c._3_1_ & 0xf;
    *(byte *)(param_1 + 0x3fb6) = local_2c._3_1_ >> 4;
    *(byte *)(param_1 + 0x3fa8) = *(byte *)(param_1 + 0x3fa8) | 5;
  }
  if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8198f power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x3fa8));
  }
LAB_000f1708:
  if ((*(byte *)(param_1 + 0x3fa8) & 1) != 0) {
    iVar5 = 0;
    do {
      iVar4 = 0;
      do {
        if (((*(uint *)(param_1 + 0x718) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8198f pwr_trim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar5,
                 iVar4,(int)*(char *)(param_1 + 0x3fab + iVar5 * 4 + iVar4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 9);
  }
  return;
}
