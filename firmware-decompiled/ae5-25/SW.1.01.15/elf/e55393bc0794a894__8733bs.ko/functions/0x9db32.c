// 功能：实现 phy_get_txpwr_lmt_sub_chs：查询、读取或获取所需数据；调用 rtw_mp_mode_check、printk、warn_slowpath_null、rtw_get_scch_by_cch_opch、rtw_get_tx_bw_bmp_of_ht_rate，使用字符串 "%s%sRTW: ERROR %s invalid rate 0x%x "，并访问全局量 LAB_0009dcae，根据条件分支处理。
// 名称：phy_get_txpwr_lmt_sub_chs
// 地址：0x9db32
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phy_get_txpwr_lmt_sub_chs
              (int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
              byte param_6,undefined1 param_7,byte param_8,char param_9,char param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint local_58;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;

  uVar4 = (uint)param_6;
  uVar7 = (uint)param_8;
  iVar3 = *(int *)(param_1 + 0x44f0);
  iVar1 = (int)(char)rtw_dm_ra_mask_wk_cmd[iVar3 + 7];
  iVar5 = iVar1;
  if (param_10 != '\0') {
    iVar5 = 0;
  }
  if (*(char *)(param_1 + 0x2ee9) == '\x02') {
    if (*(char *)(iVar3 + 0x4a3) != '\x01') {
      return iVar1;
    }
  }
  else if (*(char *)(param_1 + 0x2ee9) == '\0') {
    return iVar1;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  local_38 = (uint)*(byte *)(iVar3 + 0x49);
  local_3c = (uint)*(byte *)(iVar3 + 0x4a);
  local_34 = (uint)*(byte *)(iVar3 + 0x4b);
  iVar1 = rtw_mp_mode_check(param_1);
  if ((uVar4 < 0x17) && ((0x400814U >> uVar4 & 1) != 0)) {
    local_44 = 0;
  }
  else if ((uVar4 - 0xc & 0xff) < 0x61) {
    local_44 = 1;
  }
  else if ((uVar4 ^ 0x80) < 0x20) {
    local_44 = 2;
  }
  else {
    if (0x27 < (uVar4 + 0x60 & 0xff)) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s invalid rate 0x%x\n",&_LC0,&_LC0,"phy_get_txpwr_lmt_sub_chs",uVar4
              );
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0xbfc);
      return iVar5;
    }
    local_44 = 3;
  }
  if (iVar1 == 1) {
    if (6 < param_4) {
      return iVar5;
    }
    local_40 = (uint)*(byte *)((int)&_ch_width_to_bw_cap + param_4);
  }
  else {
    if (param_9 != '\0') {
      local_3c = uVar7;
      if (param_4 == 2) {
        local_38 = 0;
LAB_0009dcae:
        if (local_3c == 0) {
          local_34 = local_3c;
          goto LAB_0009dbe6;
        }
        uVar7 = rtw_get_scch_by_cch_opch(local_3c,2,param_9);
        local_34 = local_3c;
        local_3c = uVar7;
      }
      else {
        if (param_4 != 1) {
          if (param_4 == 0) {
            local_3c = 0;
            local_38 = uVar7;
          }
          else {
            local_3c = 0;
            local_38 = 0;
          }
          goto LAB_0009dcae;
        }
        local_34 = 0;
        local_38 = 0;
      }
      if (local_3c != 0) {
        local_38 = rtw_get_scch_by_cch_opch(local_3c,1,param_9);
      }
    }
LAB_0009dbe6:
    if (local_44 < 2) {
      local_40 = 4;
LAB_0009de06:
      uVar7 = 0;
      goto LAB_0009de0a;
    }
    if (local_44 == 2) {
      if (param_10 == '\0') {
        local_40 = rtw_get_tx_bw_bmp_of_ht_rate(iVar6,uVar4,param_4 & 0xff);
        if (local_40 != 0) goto LAB_0009de06;
        local_40 = (uint)*(byte *)((int)&_ch_width_to_bw_cap + (uint)(param_4 != 0));
        uVar7 = 0;
      }
      else {
        if (param_4 < 2) {
          iVar3 = param_4 + 1;
        }
        else {
          iVar3 = 2;
        }
        local_40 = (uint)(byte)(*(char *)((int)&_ch_width_to_bw_cap + iVar3) - 1);
        uVar7 = 0;
      }
    }
    else if (param_10 == '\0') {
      local_40 = rtw_get_tx_bw_bmp_of_vht_rate(iVar6,uVar4,param_4 & 0xff);
      if (local_40 != 0) goto LAB_0009de06;
      uVar7 = param_4;
      if (2 < param_4) {
        uVar7 = 3;
      }
      local_40 = (uint)*(byte *)((int)&_ch_width_to_bw_cap + uVar7);
      uVar7 = 0;
    }
    else {
      if (param_4 < 4) {
        iVar3 = param_4 + 1;
      }
      else {
        iVar3 = 4;
      }
      local_40 = (uint)(byte)(*(char *)((int)&_ch_width_to_bw_cap + iVar3) - 1);
      uVar7 = 0;
    }
  }
  if (local_40 == 0) {
    return iVar5;
  }
LAB_0009de0a:
  mutex_lock_interruptible(iVar6 + 0xa8c);
  uVar4 = 7;
  local_58 = 0;
  do {
    iVar3 = iVar5;
    if ((local_58 < 7) && ((local_40 & *(byte *)((int)&_ch_width_to_bw_cap + local_58)) != 0)) {
      if ((iVar1 != 1) && (uVar7 = local_38, local_58 != 0)) {
        if (local_58 == 1) {
          uVar7 = local_3c;
        }
        else if (local_58 == 2) {
          uVar7 = local_34;
        }
        else {
          warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0xc42);
          uVar7 = 0;
        }
      }
      iVar2 = phy_get_txpwr_lmt(param_1,param_2,param_3,local_58,local_44,param_7,uVar7,0);
      if (iVar2 < iVar5) {
        if (param_10 == '\0') {
          iVar3 = iVar2;
          uVar4 = local_58;
        }
      }
      else if (iVar5 < iVar2) {
        if (param_10 != '\0') {
          iVar3 = iVar2;
          uVar4 = local_58;
        }
      }
      else {
        bVar8 = uVar4 == param_4;
        iVar3 = iVar2;
        uVar4 = local_58;
        if (bVar8) {
          iVar3 = iVar5;
          uVar4 = param_4;
        }
      }
    }
    local_58 = local_58 + 1 & 0xff;
    iVar5 = iVar3;
  } while (local_58 <= param_4);
  mutex_unlock(iVar6 + 0xa8c);
  return iVar3;
}
