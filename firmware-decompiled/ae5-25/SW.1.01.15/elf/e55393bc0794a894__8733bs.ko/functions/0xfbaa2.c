// 功能：实现 phydm_get_tssi_trim_offset_8733b：查询、读取或获取所需数据；调用 odm_efuse_one_byte_read、printk，使用字符串 "%s%sRTW: [RF] [kfree] 8733B tssi trim no PG "，根据条件分支处理，包含循环遍历。
// 名称：phydm_get_tssi_trim_offset_8733b
// 地址：0xfbaa2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_tssi_trim_offset_8733b(int param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_30[0] = -1;
  local_30[1] = -1;
  local_30[2] = -1;
  local_30[3] = -1;
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
  local_24 = 0xffffffff;
  odm_efuse_one_byte_read(param_1,0x1dd,local_30,0);
  odm_efuse_one_byte_read(param_1,0x1dc,local_30 + 1,0);
  odm_efuse_one_byte_read(param_1,0x1db,local_30 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1da,local_30 + 3,0);
  odm_efuse_one_byte_read(param_1,0x1d9,&local_2c,0);
  odm_efuse_one_byte_read(param_1,0x1d8,(int)&local_2c + 2,0);
  odm_efuse_one_byte_read(param_1,0x1d7,&local_28,0);
  odm_efuse_one_byte_read(param_1,0x1d6,(int)&local_28 + 2,0);
  odm_efuse_one_byte_read(param_1,0x1d5,&local_24,0);
  odm_efuse_one_byte_read(param_1,0x1d4,(int)&local_24 + 2,0);
  pcVar2 = local_30 + -1;
  cVar1 = '\0';
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == -1) {
      cVar1 = cVar1 + '\x01';
    }
  } while (pcVar2 != (char *)((int)&local_24 + 3));
  if (cVar1 == '\x10') {
    uVar3 = 0;
    do {
      while (uVar3 < 2) {
        *(undefined1 *)(param_1 + uVar3 * 4 + 0x6247) = 0;
        if ((uVar3 + 1 & 0xff) < 2) {
          *(undefined1 *)(param_1 + 0x624b) = 0;
        }
        uVar3 = 3;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 9);
    if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [kfree] 8733B tssi trim no PG\n",&_LC1,&_LC1);
    }
  }
  else {
    *(char *)(param_1 + 0x6247) = local_30[0];
    *(char *)(param_1 + 0x6248) = local_30[1];
    *(char *)(param_1 + 0x624b) = local_30[2];
    *(char *)(param_1 + 0x624c) = local_30[3];
    *(undefined1 *)(param_1 + 0x624f) = (undefined1)local_2c;
    iVar5 = 0;
    *(undefined1 *)(param_1 + 0x6250) = 0;
    *(undefined1 *)(param_1 + 0x6253) = local_2c._2_1_;
    *(undefined1 *)(param_1 + 0x6254) = 0;
    *(undefined1 *)(param_1 + 0x6257) = (undefined1)local_28;
    *(undefined1 *)(param_1 + 0x6258) = 0;
    *(undefined1 *)(param_1 + 0x625b) = local_28._2_1_;
    *(undefined1 *)(param_1 + 0x625c) = 0;
    *(undefined1 *)(param_1 + 0x625f) = (undefined1)local_24;
    *(undefined1 *)(param_1 + 0x6260) = 0;
    *(undefined1 *)(param_1 + 0x6263) = local_24._2_1_;
    *(undefined1 *)(param_1 + 0x6264) = 0;
    *(byte *)(param_1 + 0x6220) = *(byte *)(param_1 + 0x6220) | 0x20;
    do {
      iVar4 = 0;
      do {
        if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [RF] [kfree] 8733B tssi_trim[%d][%d]=0x%X\n",&_LC1,&_LC1,iVar5,iVar4,
                 (int)*(char *)(param_1 + 0x6247 + iVar5 * 4 + iVar4));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 2);
      iVar5 = iVar5 + 1;
    } while (iVar5 != 8);
  }
  return;
}
