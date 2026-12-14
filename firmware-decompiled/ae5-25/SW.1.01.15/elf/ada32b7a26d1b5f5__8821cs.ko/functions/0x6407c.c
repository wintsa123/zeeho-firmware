// 功能：实现 rtw_read_efuse_from_file：查询、读取或获取所需数据；调用 rtw_readable_file_sz_chk、printk、dbg_rtw_vmalloc、rtw_vmalloc、rtw_retrieve_from_file，使用字符串 "%s%sRTW: %s %s is not readable "，并访问全局量 LAB_000640fe，根据条件分支处理。
// 名称：rtw_read_efuse_from_file
// 地址：0x6407c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_read_efuse_from_file(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char acStack_2b [7];

  iVar2 = rtw_readable_file_sz_chk(param_1,0x4000);
  if (iVar2 != 1) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s %s is not readable\n",&_LC0,&_LC0,"rtw_read_efuse_from_file",param_1);
    }
    return 0;
  }
  iVar2 = dbg_rtw_vmalloc(0x4000,0,"rtw_read_efuse_from_file",0xd98);
  if (iVar2 == 0) {
    if (rtw_drv_log_level < 2) {
      return 0;
    }
    printk("%s%sRTW: ERROR %s rtw_vmalloc(%d) fail\n",&_LC0,&_LC0,"rtw_read_efuse_from_file",0x4000)
    ;
    return 0;
  }
  pcVar3 = (char *)rtw_retrieve_from_file(param_1,iVar2,0x4000);
  if (pcVar3 == (char *)0x0) {
    uVar10 = 0;
    if (rtw_drv_log_level < 2) {
      iVar11 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s read from %s fail\n",&_LC0,&_LC0,"rtw_read_efuse_from_file",param_1)
      ;
      iVar11 = 0;
    }
    goto LAB_000640fe;
  }
  iVar11 = dbg_rtw_vmalloc(param_3,0,"rtw_read_efuse_from_file",0xda4);
  if (iVar11 == 0) {
    if (rtw_drv_log_level < 2) {
      uVar10 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s rtw_vmalloc(%d) fail\n",&_LC0,&_LC0,"rtw_read_efuse_from_file",
             param_3);
      uVar10 = 0;
    }
    goto LAB_000640fe;
  }
  _rtw_memset(iVar11,0xff,param_3);
  acStack_2b[2] = 0;
  if (param_3 != 0) {
    pcVar6 = (char *)0x0;
    iVar9 = 0;
LAB_000642c0:
    pcVar5 = pcVar6 + iVar2 + -1;
    uVar7 = 0;
    do {
      pcVar6 = pcVar5 + (2 - iVar2);
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
      if (uVar7 == 0) {
        iVar4 = is_eol(cVar1);
        uVar8 = uVar7;
        if (iVar4 != 1) {
          iVar4 = is_space(cVar1);
          if (iVar4 != 1) {
            iVar4 = is_null(cVar1);
            if (iVar4 != 1) {
              iVar4 = IsHexDigit(cVar1);
              if (iVar4 == 0) goto LAB_00064268;
              uVar8 = 1;
              acStack_2b[0] = cVar1;
            }
          }
        }
      }
      else {
        iVar4 = IsHexDigit(cVar1);
        if (iVar4 == 0) {
LAB_00064268:
          if (rtw_drv_log_level < 2) {
            uVar10 = 0;
          }
          else {
            printk("%s%sRTW: ERROR %s invalid 8-bit hex format for offset:0x%03x\n",&_LC0,&_LC0,
                   "rtw_read_efuse_from_file",iVar9);
            uVar10 = 0;
          }
          goto LAB_000640fe;
        }
        uVar8 = uVar7 + 1 & 0xff;
        acStack_2b[uVar7] = cVar1;
        if (uVar8 == 2) goto LAB_0006429e;
      }
      uVar7 = uVar8;
      if (pcVar5 == pcVar3 + iVar2 + -1) goto LAB_00064304;
    } while( true );
  }
  iVar9 = 0;
  goto LAB_00064360;
LAB_0006429e:
  iVar4 = sscanf(acStack_2b,"%hhx",iVar11 + iVar9);
  if (iVar4 != 1) {
    if (rtw_drv_log_level < 2) {
      uVar10 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s sscanf fail for offset:0x%03x\n",&_LC0,&_LC0,
             "rtw_read_efuse_from_file",iVar9);
      uVar10 = 0;
    }
    goto LAB_000640fe;
  }
  iVar9 = iVar9 + 1;
  if (param_3 == iVar9) goto LAB_00064360;
  if (pcVar3 <= pcVar6) goto LAB_0006433c;
  goto LAB_000642c0;
LAB_0006433c:
  uVar8 = 0;
LAB_00064304:
  if (uVar8 != 0) {
    if (rtw_drv_log_level < 2) {
      uVar10 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s incomplete 8-bit hex format for offset:0x%03x\n",&_LC0,&_LC0,
             "rtw_read_efuse_from_file",iVar9);
      uVar10 = 0;
    }
    goto LAB_000640fe;
  }
LAB_00064360:
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: efuse file:%s, 0x%03x byte content read\n",&_LC0,&_LC0,param_1,iVar9);
  }
  _rtw_memcpy(param_2,iVar11,param_3);
  uVar10 = 1;
LAB_000640fe:
  dbg_rtw_vmfree(iVar2,0x4000,0,"rtw_read_efuse_from_file",0xddd);
  if (iVar11 != 0) {
    dbg_rtw_vmfree(iVar11,param_3,0,"rtw_read_efuse_from_file",0xddf);
  }
  return uVar10;
}
