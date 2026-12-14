// 功能：实现 rtw_wiphy_alloc：初始化、分配或创建对象并建立所需关联；调用 wiphy_new_nm、printk、rtw_regd_init、_rtw_memcpy、_rtw_camctl_chk_cap，使用字符串 "%s%sRTW: ERROR Couldn\'t allocate wiphy devic…"，并访问全局量 DAT_00178c58，根据条件分支处理。
// 名称：rtw_wiphy_alloc
// 地址：0x82078
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_wiphy_alloc(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  iVar2 = wiphy_new_nm(&DAT_00178c58,0x2c,0);
  if (iVar2 == 0) {
    if (rtw_drv_log_level < 2) {
      return 0;
    }
    printk("%s%sRTW: ERROR Couldn\'t allocate wiphy device\n",&_LC1,&_LC1);
    return 0;
  }
  *(undefined4 *)(iVar2 + 0xd8) = param_2;
  *(undefined4 *)(iVar2 + 0x260) = *(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(iVar2 + 0x288) = 0x7fff;
  *(undefined2 *)(iVar2 + 0x28a) = 0x7fff;
  rtw_regd_init();
  _rtw_memcpy(iVar2,param_1 + 0x4760,6);
  *(undefined4 *)(iVar2 + 0x3c) = 1;
  *(undefined1 *)(iVar2 + 0x44) = 9;
  *(undefined2 *)(iVar2 + 0x48) = 0x900;
  *(undefined1 *)(iVar2 + 0x9e) = 4;
  *(undefined2 *)(iVar2 + 0x22) = 0x10;
  *(undefined2 *)(iVar2 + 0x9c) = 5000;
  *(undefined2 *)(iVar2 + 0x20) = 0x30e;
  *(undefined **)(iVar2 + 0x10) = &DAT_00121238;
  *(undefined **)(iVar2 + 0x5c) = &DAT_0012126c;
  iVar3 = _rtw_camctl_chk_cap(param_1,2);
  if (iVar3 == 0) {
    uVar5 = 5;
  }
  else {
    uVar5 = 0xb;
  }
  *(undefined4 *)(iVar2 + 0x58) = uVar5;
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x60);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s:rf_type=%d\n",&_LC1,&_LC1,"rtw_cfg80211_init_wiphy_band",uVar1);
  }
  if ((*(byte *)(param_1 + 0x2a82) & 0xb) == 0) {
LAB_0008212c:
    if ((*(byte *)(param_1 + 0x2a82) & 0x54) != 0) {
      puVar4 = (undefined4 *)rtw_spt_band_alloc(1);
      *(undefined4 **)(iVar2 + 200) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        if (*(int *)(iVar2 + 0xc4) != 0) {
          rtw_spt_band_free();
          *(undefined4 *)(iVar2 + 0xc4) = 0;
        }
        goto LAB_00082220;
      }
      rtw_5g_channels_init(*puVar4);
      rtw_5g_rates_init(puVar4[1]);
      FUN_0007de68(param_1,puVar4 + 5,1,uVar1);
    }
    rtw_cfg80211_update_wiphy_max_txpower(param_1,iVar2);
    *(undefined **)(iVar2 + 0x94) = &DAT_001212c8;
    *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x20000020;
    *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 0xa24810;
    *(undefined1 *)(iVar2 + 0x242) = 10;
    if (3 < rtw_drv_log_level) {
      iVar3 = *(int *)(iVar2 + 0x104);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 0xe0);
      }
      printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_wiphy_alloc",iVar3);
    }
  }
  else {
    puVar4 = (undefined4 *)rtw_spt_band_alloc(0);
    *(undefined4 **)(iVar2 + 0xc4) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      rtw_2g_channels_init(*puVar4);
      rtw_2g_rates_init(puVar4[1]);
      FUN_0007de68(param_1,puVar4 + 5,0,uVar1);
      goto LAB_0008212c;
    }
LAB_00082220:
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR rtw_cfg80211_init_wiphy_band fail\n",&_LC1,&_LC1);
    }
    rtw_wiphy_free(iVar2);
    iVar2 = 0;
  }
  return iVar2;
}
