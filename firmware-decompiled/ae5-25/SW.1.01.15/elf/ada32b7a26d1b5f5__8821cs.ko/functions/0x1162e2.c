// 功能：实现 mp_query_psd：查询、读取或获取所需数据；调用 strncmp、hal_chk_proto_cap、_rtw_read32、rtw_hal_write_bbreg、printk，使用字符串 "analysis,"，按多分支选择处理路径，包含循环遍历。
// 名称：mp_query_psd
// 地址：0x1162e2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int mp_query_psd(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  bool bVar12;
  bool bVar13;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_34;
  uint local_30;
  uint local_2c [2];

  iVar5 = *(int *)(param_1 + 0x4558);
  local_2c[0] = 0;
  local_30 = 0;
  local_34 = 0;
  uVar10 = *(uint *)(*(int *)(param_1 + 0x46a4) + 0x30) & 1;
  if (uVar10 == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000) == 0) {
    return 0;
  }
  if (*param_2 == '\0') {
    local_2c[0] = 0x80;
    local_30 = 0x40;
    local_34 = 0x80;
    uVar11 = 0;
    local_40 = 0;
    local_54 = 0;
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    local_44 = 0;
    uVar10 = 0;
  }
  else {
    iVar7 = strncmp(param_2,"analysis,",9);
    if (iVar7 == 0) {
      uVar11 = 0;
      local_54 = uVar11;
      local_50 = uVar11;
      local_4c = uVar11;
      local_48 = uVar11;
      local_44 = uVar11;
      local_40 = uVar11;
      switch(*(undefined1 *)(iVar5 + 0x33a)) {
      case 0:
        iVar7 = hal_chk_proto_cap(param_1,8);
        if (iVar7 == 0) {
          local_44 = _rtw_read32(param_1,0x88c);
          rtw_hal_write_bbreg(param_1,0x88c,0x300000,3);
          local_40 = _rtw_read32(param_1,0x800);
          rtw_hal_write_bbreg(param_1,0x800,0x1000000,0);
        }
        else {
          local_50 = _rtw_read32(param_1,0xc00);
          rtw_hal_write_bbreg(param_1,0xc00,3,0);
          uVar11 = _rtw_read32(param_1,0x808);
          rtw_hal_write_bbreg(param_1,0x808,0x10000000,0);
        }
        break;
      case 1:
      case 2:
        iVar7 = hal_chk_proto_cap(param_1,8);
        if (iVar7 == 0) {
          local_44 = _rtw_read32(param_1,0x88c);
          rtw_hal_write_bbreg(param_1,0x88c,0xf00000,0xf);
          local_40 = _rtw_read32(param_1,0x800);
          rtw_hal_write_bbreg(param_1,0x800,0x1000000,0);
        }
        else {
          local_50 = _rtw_read32(param_1,0xc00);
          local_4c = _rtw_read32(param_1,0xe00);
          rtw_hal_write_bbreg(param_1,0xc00,3,0);
          rtw_hal_write_bbreg(param_1,0xe00,3,0);
          uVar11 = _rtw_read32(param_1,0x808);
          rtw_hal_write_bbreg(param_1,0x808,0x10000000,0);
        }
        break;
      case 3:
      case 5:
        iVar7 = hal_chk_proto_cap(param_1,8);
        if (iVar7 == 0) {
          if (rtw_drv_log_level < 2) {
            return 0;
          }
          printk("%s%sRTW: ERROR %s: 11n don\'t support 3R\n",&_LC85,&_LC85,"rtw_mp_psd_init");
          return 0;
        }
        local_50 = _rtw_read32(param_1,0xc00);
        local_4c = _rtw_read32(param_1,0xe00);
        local_48 = _rtw_read32(param_1,0x1800);
        rtw_hal_write_bbreg(param_1,0xc00,3,0);
        rtw_hal_write_bbreg(param_1,0xe00,3,0);
        rtw_hal_write_bbreg(param_1,0x1800,3,0);
        uVar11 = _rtw_read32(param_1,0x808);
        rtw_hal_write_bbreg(param_1,0x808,0x10000000,0);
        break;
      case 4:
      case 6:
      case 7:
        iVar7 = hal_chk_proto_cap(param_1,8);
        if (iVar7 == 0) {
          if (rtw_drv_log_level < 2) {
            return 0;
          }
          printk("%s%sRTW: ERROR %s: 11n don\'t support 4R\n",&_LC85,&_LC85,"rtw_mp_psd_init");
          return 0;
        }
        local_50 = _rtw_read32(param_1,0xc00);
        local_4c = _rtw_read32(param_1,0xe00);
        local_48 = _rtw_read32(param_1,0x1800);
        local_54 = _rtw_read32(param_1,0x1a00);
        rtw_hal_write_bbreg(param_1,0xc00,3,0);
        rtw_hal_write_bbreg(param_1,0xe00,3,0);
        rtw_hal_write_bbreg(param_1,0x1800,3,0);
        rtw_hal_write_bbreg(param_1,0x1a00,3,0);
        uVar11 = _rtw_read32(param_1,0x808);
        rtw_hal_write_bbreg(param_1,0x808,0x10000000,0);
        break;
      default:
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s: unknown %d rf type\n",&_LC85,&_LC85,"rtw_mp_psd_init",
                 *(undefined1 *)(iVar5 + 0x33a));
        }
        return 0;
      }
      iVar7 = hal_chk_proto_cap(param_1,8);
      if (iVar7 == 0) {
        rtw_hal_write_bbreg(param_1,0x808,0xc000,3);
      }
      else {
        rtw_hal_write_bbreg(param_1,0x910,0xc000,3);
      }
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: set %d rf type done\n",&_LC85,&_LC85,"rtw_mp_psd_init",
               *(undefined1 *)(iVar5 + 0x33a));
      }
      sscanf(param_2 + 9,"pts=%d,start=%d,stop=%d",(int *)local_2c,(int *)&local_30,(int *)&local_34
            );
    }
    else {
      sscanf(param_2,"pts=%d,start=%d,stop=%d",(int *)local_2c,(int *)&local_30,(int *)&local_34);
      uVar11 = 0;
      local_40 = 0;
      local_54 = 0;
      local_48 = 0;
      local_4c = 0;
      local_50 = 0;
      local_44 = 0;
      uVar10 = 0;
    }
  }
  *param_2 = '\0';
  if (0x77f < local_34 - 1) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mp.c",0x9a6);
    local_34 = 0x780;
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  bVar13 = cVar1 != '0';
  bVar12 = (byte)(cVar1 - 0x30U) == 1;
  if (1 < (byte)(cVar1 - 0x30U)) {
    bVar13 = 1 < (byte)(cVar1 - 0x2aU);
    bVar12 = (byte)(cVar1 - 0x2aU) == 2;
  }
  if (!bVar13 || bVar12) {
    iVar7 = dbg_rtw_zmalloc(0x400,1,"mp_query_psd",0x9ab);
    if (iVar7 == 0) {
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: %s: psd buf malloc fail!!\n",&_LC85,&_LC85,"mp_query_psd");
      return 0;
    }
    iVar5 = iVar5 + 0x4178;
    halrf_cmn_info_set(iVar5,7,local_2c[0],0);
    halrf_cmn_info_set(iVar5,8,local_30,0);
    halrf_cmn_info_set(iVar5,9,local_34,0);
    halrf_cmn_info_set(iVar5,10,0x20000,0);
    halrf_psd_init(iVar5);
    rtw_msleep_os(100);
    halrf_psd_query(iVar5,iVar7,0x100);
    puVar9 = (undefined4 *)(iVar7 + -4);
    pcVar8 = param_2;
    do {
      puVar9 = puVar9 + 1;
      iVar5 = sprintf(pcVar8,"%x ",*puVar9);
      pcVar8 = pcVar8 + iVar5;
    } while (puVar9 != (undefined4 *)(iVar7 + 0x3fc));
    dbg_rtw_mfree(iVar7,0x400,1,"mp_query_psd",0x9c6);
  }
  else if (local_30 < local_34) {
    uVar6 = local_30;
    pcVar8 = param_2;
    do {
      if (uVar6 < local_2c[0]) {
        uVar4 = uVar6;
      }
      else {
        uVar4 = uVar6 - local_2c[0];
      }
      uVar2 = FUN_00114fd4(param_1,uVar4);
      iVar5 = sprintf(pcVar8,"%x ",uVar2);
      pcVar8 = pcVar8 + iVar5;
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_34);
  }
  rtw_msleep_os(100);
  if (uVar10 != 0) {
    iVar7 = *(int *)(param_1 + 0x4558);
    iVar5 = hal_chk_proto_cap(param_1,8);
    if (iVar5 == 0) {
      _rtw_write32(param_1,0x88c,local_44);
      _rtw_write32(param_1,0x800,local_40);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: restore %d rf type\n",&_LC85,&_LC85,"rtw_mp_psd_close",
               *(undefined1 *)(iVar7 + 0x33a));
      }
    }
    else {
      switch(*(undefined1 *)(iVar7 + 0x33a)) {
      case 0:
        _rtw_write32(param_1,0xc00,local_50);
        break;
      case 1:
      case 2:
        _rtw_write32(param_1,0xc00,local_50);
        _rtw_write32(param_1,0xe00,local_4c);
        break;
      case 3:
      case 5:
        _rtw_write32(param_1,0xc00,local_50);
        _rtw_write32(param_1,0xe00,local_4c);
        _rtw_write32(param_1,0x1800,local_48);
        break;
      case 4:
      case 6:
      case 7:
        _rtw_write32(param_1,0xc00,local_50);
        _rtw_write32(param_1,0xe00,local_4c);
        _rtw_write32(param_1,0x1800,local_48);
        _rtw_write32(param_1,0x1a00,local_54);
        break;
      default:
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN %s: unknown %d rf type\n",&_LC85,&_LC85,"rtw_mp_psd_close",
                 *(undefined1 *)(iVar7 + 0x33a));
        }
      }
      _rtw_write32(param_1,0x808,uVar11);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: restore %d rf type done\n",&_LC85,&_LC85,"rtw_mp_psd_close",
               *(undefined1 *)(iVar7 + 0x33a));
      }
    }
  }
  sVar3 = strlen(param_2);
  return sVar3 + 1;
}
