// 功能：实现 hal_ReadEFuse_BT_logic_map：查询、读取或获取所需数据；调用 printk、offset、bytes、dbg_rtw_malloc、_rtw_memset，使用字符串 "%s%sRTW: %s: Invalid offset(%#x) with read by…"，并访问全局量 LAB_00062f96，根据条件分支处理。
// 名称：hal_ReadEFuse_BT_logic_map
// 地址：0x62cb8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_ReadEFuse_BT_logic_map(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  if (0x400 < param_2 + param_3) {
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: %s: Invalid offset(%#x) with read bytes(%#x)!!\n",&_LC0,&_LC0,
           "hal_ReadEFuse_BT_logic_map",param_2,param_3);
    return;
  }
  iVar3 = dbg_rtw_malloc(0x400,1,"hal_ReadEFuse_BT_logic_map",0x692);
  iVar4 = dbg_rtw_malloc(0x80,1,"hal_ReadEFuse_BT_logic_map",0x693);
  if (iVar4 == 0 || iVar3 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: efuseTbl or phyefuse malloc fail!\n",&_LC0,&_LC0,
             "hal_ReadEFuse_BT_logic_map");
    }
    if (iVar3 == 0) goto LAB_00062f96;
  }
  else {
    _rtw_memset(iVar3,0xff,0x400);
    _rtw_memset(iVar4,0xff,0x80);
    iVar5 = rtw_efuse_bt_access(param_1,0,0,0x80,iVar4);
    if (iVar5 != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: -----------------Len %d----------------\n",&_LC0,&_LC0,0x80);
      }
      puVar6 = (undefined1 *)(iVar4 + -1);
      do {
        puVar6 = puVar6 + 1;
        printk("%2.2x-",*puVar6);
      } while (puVar6 != (undefined1 *)(iVar4 + 0x7f));
      printk(&_LC10);
    }
    uVar9 = 0;
    do {
      uVar11 = uVar9 + 1 & 0xffff;
      bVar2 = *(byte *)(iVar4 + uVar9);
      uVar12 = (uint)bVar2;
      if (uVar12 == 0xff) {
        if (((int)(uVar11 - 1) < 1) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s: bank(%d) data end at %#x\n",&_LC0,&_LC0,"hal_ReadEFuse_BT_logic_map",
                 1,uVar11 - 1);
        }
        goto LAB_00062f44;
      }
      if (rtw_drv_log_level < 4) {
        if ((uVar12 & 0x1f) == 0xf) {
          uVar8 = (uint)(bVar2 >> 5);
LAB_00063000:
          uVar9 = uVar9 + 2 & 0xffff;
          uVar11 = (uint)*(byte *)(iVar4 + uVar11);
          goto LAB_00063008;
        }
LAB_00062f22:
        uVar8 = (uint)(bVar2 >> 4);
        uVar12 = uVar12 & 0xf;
        uVar9 = uVar11;
LAB_00062f2a:
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: Offset=%d Worden=%#X\n",&_LC0,&_LC0,"hal_ReadEFuse_BT_logic_map",
                 uVar8,uVar12);
        }
        uVar8 = uVar8 << 3;
        uVar11 = 0;
        do {
          if (((int)uVar12 >> (uVar11 & 0xff) & 1U) == 0) {
            uVar10 = uVar9 + 1 & 0xffff;
            uVar1 = *(undefined1 *)(iVar4 + uVar9);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s: efuse[%#X]=0x%02X\n",&_LC0,&_LC0,"hal_ReadEFuse_BT_logic_map",
                     uVar10 - 1,uVar1);
            }
            *(undefined1 *)(iVar3 + uVar8) = uVar1;
            uVar9 = uVar9 + 2 & 0xffff;
            uVar1 = *(undefined1 *)(iVar4 + uVar10);
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s: efuse[%#X]=0x%02X\n",&_LC0,&_LC0,"hal_ReadEFuse_BT_logic_map",
                     uVar9 - 1,uVar1);
            }
            *(undefined1 *)(uVar8 + iVar3 + 1) = uVar1;
          }
          uVar8 = uVar8 + 2 & 0xffff;
          uVar11 = uVar11 + 1;
        } while (uVar11 != 4);
      }
      else {
        uVar10 = uVar12;
        printk("%s%sRTW: %s: efuse[%#X]=0x%02x (header)\n",&_LC0,&_LC0,"hal_ReadEFuse_BT_logic_map",
               uVar11 - 1,uVar12);
        if ((uVar12 & 0x1f) != 0xf) goto LAB_00062f22;
        uVar8 = (uint)(bVar2 >> 5);
        if (rtw_drv_log_level < 4) goto LAB_00063000;
        printk("%s%sRTW: %s: extended header offset_2_0=0x%X\n",&_LC0,&_LC0,
               "hal_ReadEFuse_BT_logic_map",uVar8,uVar10);
        uVar9 = uVar9 + 2 & 0xffff;
        uVar11 = (uint)*(byte *)(iVar4 + uVar11);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: efuse[%#X]=0x%02x (ext header)\n",&_LC0,&_LC0,
                 "hal_ReadEFuse_BT_logic_map",uVar9 - 1,uVar11);
        }
LAB_00063008:
        uVar12 = uVar11 & 0xf;
        if (uVar12 != 0xf) {
          uVar8 = (int)uVar11 >> 1 & 0x78U | uVar8;
          goto LAB_00062f2a;
        }
      }
    } while (uVar9 < 0x70);
    uVar11 = uVar9;
LAB_00062f44:
    if (param_3 != 0) {
      puVar6 = (undefined1 *)(param_4 + -1);
      puVar7 = (undefined1 *)(param_2 + iVar3);
      do {
        puVar6 = puVar6 + 1;
        *puVar6 = *puVar7;
        puVar7 = puVar7 + 1;
      } while ((undefined1 *)(param_4 + (param_3 - 1U & 0xffff)) != puVar6);
    }
    fakeBTEfuseUsedBytes = uVar11 - 1 & 0xffff;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: BTEfuseUsed last Bytes = %#x\n",&_LC0,&_LC0,"hal_ReadEFuse_BT_logic_map",
             fakeBTEfuseUsedBytes);
    }
  }
  dbg_rtw_mfree(iVar3,0x400,1,"hal_ReadEFuse_BT_logic_map",0x6fa);
LAB_00062f96:
  if (iVar4 != 0) {
    dbg_rtw_mfree(iVar4,0x80,1,"hal_ReadEFuse_BT_logic_map",0x6fc);
  }
  return;
}
