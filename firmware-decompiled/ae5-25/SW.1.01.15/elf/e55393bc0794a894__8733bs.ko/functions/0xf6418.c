// 功能：实现 phydm_get_power_trim_offset_8822b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8822b power trim flag:0…"，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_power_trim_offset_8822b
// 地址：0xf6418
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_power_trim_offset_8822b(int param_1)

{
  int iVar1;
  int iVar2;
  byte local_21;

  local_21 = 0xff;
  odm_efuse_one_byte_read(param_1,0x3ee,&local_21,0);
  if (local_21 != 0xff) {
    odm_efuse_one_byte_read(param_1,0x3ee,&local_21,0);
    *(byte *)(param_1 + 0x6223) = local_21 & 0xf;
    odm_efuse_one_byte_read(param_1,0x3ee,&local_21,0);
    *(byte *)(param_1 + 0x6224) = local_21 >> 4;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 5;
  }
  odm_efuse_one_byte_read(param_1,0x3ec,&local_21,0);
  if (local_21 != 0xff) {
    odm_efuse_one_byte_read(param_1,0x3ec,&local_21,0);
    *(byte *)(param_1 + 0x6227) = local_21;
    odm_efuse_one_byte_read(param_1,1000,&local_21,0);
    *(byte *)(param_1 + 0x622b) = local_21;
    odm_efuse_one_byte_read(param_1,0x3e4,&local_21,0);
    *(byte *)(param_1 + 0x622f) = local_21;
    odm_efuse_one_byte_read(param_1,0x3e0,&local_21,0);
    *(byte *)(param_1 + 0x6233) = local_21;
    odm_efuse_one_byte_read(param_1,0x3dc,&local_21,0);
    *(byte *)(param_1 + 0x6237) = local_21;
    odm_efuse_one_byte_read(param_1,0x3eb,&local_21,0);
    *(byte *)(param_1 + 0x6228) = local_21;
    odm_efuse_one_byte_read(param_1,999,&local_21,0);
    *(byte *)(param_1 + 0x622c) = local_21;
    odm_efuse_one_byte_read(param_1,0x3e3,&local_21,0);
    *(byte *)(param_1 + 0x6230) = local_21;
    odm_efuse_one_byte_read(param_1,0x3df,&local_21,0);
    *(byte *)(param_1 + 0x6234) = local_21;
    odm_efuse_one_byte_read(param_1,0x3db,&local_21,0);
    *(byte *)(param_1 + 0x6238) = local_21;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 9;
  }
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [kfree] 8822b power trim flag:0x%02x\n",&_LC1,&_LC1,
           *(undefined1 *)(param_1 + 0x6220));
  }
  if ((*(byte *)(param_1 + 0x6220) & 1) != 0) {
    iVar2 = 0;
    do {
      iVar1 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8822b PwrTrim->bb_gain[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar2,
                 iVar1,(int)*(char *)(param_1 + 0x6223 + iVar2 * 4 + iVar1));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 2);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 9);
  }
  return;
}
