// 功能：实现 rtw_BT_efuse_map_write：设置、写入或发送数据；调用 _rtw_zmalloc、_rtw_mfree、_rtw_memset、rtw_BT_efuse_map_read、_rtw_memcpy，使用字符串 "%s%sRTW: %s , efuse[%x] = %x, map = %x "，并访问全局量 LAB_00063064，根据条件分支处理。
// 名称：rtw_BT_efuse_map_write
// 地址：0x63000
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_BT_efuse_map_write(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int local_4c;
  char acStack_30 [12];

  if (0x400 < (int)(param_2 + param_3)) {
    return 0;
  }
  iVar1 = _rtw_zmalloc(0x400);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = _rtw_zmalloc(0x400);
  if (iVar2 == 0) {
    _rtw_mfree(iVar1,0x400);
    return 0;
  }
  _rtw_memset(iVar2,0xff,0x400);
  local_4c = rtw_BT_efuse_map_read(param_1,0,0x400,iVar2);
  if (local_4c == 0) goto LAB_00063064;
  _rtw_memcpy(iVar1,iVar2,0x400);
  _rtw_memcpy(iVar1 + param_2,param_4,param_3);
  if (*(char *)(param_1 + 0x2f4e) == '\0') {
    if (param_3 != 0) {
      uVar8 = param_2;
      do {
        if (*(char *)(param_1 + 0x2f50) == '\x01') {
          iVar3 = rtw_file_efuse_IsMasked(param_1,uVar8 & 0xffff,btmaskfileBuffer);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar1 + uVar8) = *(undefined1 *)(iVar2 + uVar8);
          }
        }
        else {
          iVar3 = efuse_IsBT_Masked(param_1,uVar8 & 0xffff);
          if (iVar3 != 0) {
            *(undefined1 *)(iVar1 + uVar8) = *(undefined1 *)(iVar2 + uVar8);
          }
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s , efuse[%x] = %x, map = %x\n",&_LC0,&_LC0,"rtw_BT_efuse_map_write",
                 uVar8,*(undefined1 *)(iVar1 + uVar8),*(undefined1 *)(iVar2 + uVar8));
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != param_2 + param_3);
      uVar8 = (param_2 & 0x7ff) >> 3;
      goto LAB_0006314a;
    }
    uVar8 = (param_2 & 0x7ff) >> 3;
    iVar3 = 0;
  }
  else {
    uVar8 = (param_2 & 0x7ff) >> 3;
    if (param_3 == 0) {
      iVar3 = 0;
    }
    else {
LAB_0006314a:
      iVar3 = 0;
      iVar9 = 0;
      uVar10 = uVar8;
      do {
        uVar7 = param_2 + iVar9 & 7;
        if (param_3 <= iVar9) break;
        iVar5 = (param_2 + iVar9) - 1;
        pcVar11 = (char *)(iVar1 + iVar5);
        pcVar6 = (char *)(iVar5 + iVar2);
        uVar4 = 0xf;
        do {
          pcVar11 = pcVar11 + 1;
          pcVar6 = pcVar6 + 1;
          if (*pcVar11 != *pcVar6) {
            uVar4 = uVar4 & ~(1 << ((int)uVar7 >> 1 & 0xffU));
          }
          uVar7 = uVar7 + 1;
          iVar9 = iVar9 + 1;
        } while ((int)uVar7 < 8 && iVar9 < param_3);
        if (uVar4 != 0xf) {
          iVar5 = Efuse_CalculateWordCnts();
          iVar3 = iVar3 + iVar5 * 2;
          if (uVar10 < 0x10) {
            iVar3 = iVar3 + 1;
          }
          else {
            iVar3 = iVar3 + 2;
          }
        }
        uVar10 = uVar10 + 1 & 0xff;
      } while (iVar9 < param_3);
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Total PG bytes Count = %d\n",&_LC0,&_LC0,iVar3);
  }
  iVar9 = FUN_000622be(param_1,0);
  if (rtw_drv_log_level < 4) {
    if (0x1d7 < iVar9 + iVar3) {
      local_4c = 0;
      goto LAB_00063064;
    }
  }
  else {
    printk("%s%sRTW: %s: startAddr=%#X\n",&_LC0,&_LC0,"rtw_BT_efuse_map_write",iVar9);
    if (0x1d7 < iVar9 + iVar3) {
      if (rtw_drv_log_level < 4) {
        local_4c = 0;
      }
      else {
        printk("%s%sRTW: %s: startAddr(0x%X) + PG data len %d >= efuse BT available offset (0x%X)\n"
               ,&_LC0,&_LC0,"rtw_BT_efuse_map_write",iVar9,iVar3,0x1d8);
        local_4c = 0;
      }
      goto LAB_00063064;
    }
  }
  if (param_3 != 0) {
    iVar3 = 0;
    do {
      uVar10 = param_2 + iVar3 & 7;
      _rtw_memcpy(acStack_30,iVar2 + uVar8 * 8,8);
      if (param_3 <= iVar3) break;
      iVar9 = (param_2 + iVar3) - 1;
      pcVar11 = (char *)(iVar1 + iVar9);
      pcVar6 = (char *)(iVar9 + iVar2);
      uVar7 = 0xf;
      iVar9 = uVar10 - iVar3;
      do {
        pcVar11 = pcVar11 + 1;
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 != *pcVar11) {
          uVar7 = uVar7 & ~(1 << ((int)uVar10 >> 1 & 0xffU));
          acStack_30[iVar3 + iVar9] = *pcVar11;
        }
        uVar10 = uVar10 + 1;
        iVar3 = iVar3 + 1;
      } while ((int)uVar10 < 8 && iVar3 < param_3);
      if (uVar7 != 0xf) {
        local_4c = EfusePgPacketWrite_BT(param_1,uVar8,uVar7,acStack_30,0);
        if (((3 < rtw_drv_log_level) &&
            (printk("%s%sRTW: offset=%x\n",&_LC0,&_LC0,uVar8), 3 < rtw_drv_log_level)) &&
           (printk("%s%sRTW: word_en=%x\n",&_LC0,&_LC0,uVar7), 3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s: data=",&_LC0,&_LC0,"rtw_BT_efuse_map_write");
        }
        iVar9 = 0;
        do {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: 0x%02X ",&_LC0,&_LC0,acStack_30[iVar9]);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != 8);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: \n",&_LC0);
        }
        if (local_4c == 0) break;
      }
      uVar8 = uVar8 + 1 & 0xff;
    } while (iVar3 < param_3);
  }
LAB_00063064:
  _rtw_mfree(iVar1,0x400);
  _rtw_mfree(iVar2,0x400);
  return local_4c;
}
