// 功能：实现 rtw_restructure_ht_ie：处理相关业务逻辑；调用 _rtw_memset、hal_chk_bw_cap、rtw_get_ie、rtw_get_offset_by_chbw、printk，使用字符串 "%s%sRTW: %s(%s): secondary channel offset is …"，并访问全局量 LAB_00029abc，按多分支选择处理路径。
// 名称：rtw_restructure_ht_ie
// 地址：0x298fe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1
rtw_restructure_ht_ie
          (int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,byte param_6,
          int param_7)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  bool bVar9;
  char local_58;
  byte local_57;
  undefined2 local_56;
  byte local_54;
  undefined1 auStack_53 [23];
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  bVar1 = 0xe < param_6;
  local_57 = 0;
  *(undefined1 *)(param_1 + 0x574) = 0;
  iVar8 = *param_5;
  _rtw_memset(&local_56,0,0x1a);
  local_56 = 0x1000;
  if (*(char *)(param_1 + 0x582) != '\0') {
    local_56 = 0x1020;
  }
  iVar5 = hal_chk_bw_cap(param_1,8);
  uVar4 = local_56;
  if (iVar5 != 0) {
    if (param_6 < 0xf) {
      bVar7 = *(byte *)(param_1 + 0x2eb9) & 0xf;
    }
    else {
      bVar7 = *(byte *)(param_1 + 0x2eb9) >> 4;
    }
    if (bVar7 != 0) {
      iVar5 = *(int *)(param_1 + 0x14);
      local_58 = '\0';
      if (param_2 == 0) {
        if ((((*(uint *)(param_1 + 0x18) & 8) == 0) || (1 < *(byte *)(param_1 + 0x711))) ||
           (*(byte *)(param_1 + 0x711) == 1)) goto LAB_00029abc;
      }
      else {
        iVar6 = rtw_get_ie(param_2,0x3d,local_2c,param_4);
        uVar4 = local_56;
        if (((iVar6 != 0) && (local_2c[0] == 0x16)) && ((*(byte *)(iVar6 + 3) & 4) != 0)) {
          bVar7 = *(byte *)(iVar6 + 3) & 3;
          if (bVar7 == 1) {
            local_58 = '\x01';
          }
          else {
            if (bVar7 != 3) goto LAB_0002996e;
            local_58 = '\x02';
          }
          cVar2 = local_58;
          if ((0xe < *(byte *)(iVar6 + 2)) &&
             (rtw_get_offset_by_chbw(*(byte *)(iVar6 + 2),1,&local_58), local_58 != cVar2)) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: %s(%s): secondary channel offset is wrong, so workaround\n",&_LC0,
                     &_LC0,"rtw_restructure_ht_ie",*(undefined4 *)(param_1 + 0x46a4));
            }
            if (local_58 == '\x01') {
              *(byte *)(iVar6 + 3) = *(byte *)(iVar6 + 3) & 0xfc | 1;
            }
            else if (local_58 == '\x02') {
              *(byte *)(iVar6 + 3) = *(byte *)(iVar6 + 3) | 3;
            }
          }
          iVar6 = rtw_get_ie(param_2,0x2d,local_2c,param_4);
          if (((iVar6 == 0) || (local_2c[0] != 0x1a)) ||
             (uVar4 = local_56, (*(byte *)(iVar6 + 2) & 2) != 0)) {
            if (local_58 == '\0') {
LAB_00029abc:
              uVar4 = local_56 | 2;
              if (*(char *)(param_1 + 0x583) != '\0') {
                uVar4 = local_56 | 0x42;
              }
            }
            else {
              iVar5 = iVar5 + 0x68c;
              if (param_7 == 0) {
                iVar6 = rtw_chset_is_chbw_valid(iVar5,param_6,1,local_58,1,1);
                if (iVar6 != 0) goto LAB_00029abc;
                local_58 = '\0';
                iVar5 = rtw_chset_is_chbw_valid(iVar5,param_6,0,0,1,1);
                uVar4 = local_56;
                if (iVar5 == 0) {
                  warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0x1415);
                  uVar4 = local_56;
                }
              }
              else {
                iVar5 = rtw_country_chplan_is_chbw_valid
                                  (param_7,bVar1,param_6,1,local_58,1,1,param_1 + 0x2ab0);
                if (iVar5 != 0) goto LAB_00029abc;
                local_58 = '\0';
                iVar5 = rtw_country_chplan_is_chbw_valid
                                  (param_7,bVar1,param_6,0,0,1,1,param_1 + 0x2ab0);
                uVar4 = local_56;
                if (iVar5 == 0) {
                  warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0x1414);
                  uVar4 = local_56;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0002996e:
  local_56 = uVar4;
  uVar4 = local_56 | 0xc;
  if (((*(byte *)(param_1 + 0x586) & 1) != 0) &&
     (local_56 = local_56 | 0xd, uVar4 = local_56, 3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [HT] Declare supporting RX LDPC\n",&_LC0,&_LC0);
    uVar4 = local_56;
  }
  local_56 = uVar4;
  if (((*(byte *)(param_1 + 0x587) & 2) != 0) && (local_56 = local_56 | 0x80, 3 < rtw_drv_log_level)
     ) {
    printk("%s%sRTW: [HT] Declare supporting TX STBC\n",&_LC0,&_LC0);
  }
  if ((*(byte *)(param_1 + 0x587) & 1) != 0) {
    cVar2 = *(char *)(param_1 + 0x2ebb);
    if (cVar2 != '\x03') {
      bVar9 = param_6 == 0xe;
      if (param_6 < 0xf) {
        bVar9 = cVar2 == '\x01';
      }
      if (((!bVar9) && (cVar2 != '\x02' || !bVar1)) && (*(char *)(param_1 + 0x2edb) != '\x01'))
      goto LAB_00029a30;
    }
    rtw_hal_get_def_var(param_1,0xf,&local_57);
    local_56 = CONCAT11(local_56._1_1_ & 0xfc | local_57 & 3,(undefined1)local_56);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [HT] Declare supporting RX STBC = %d\n",&_LC0,&_LC0);
    }
  }
LAB_00029a30:
  _rtw_memcpy(auStack_53,param_1 + 0x72e,0x10);
  uVar3 = *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x33e);
  switch(uVar3) {
  case 1:
    set_mcs_rate_by_mask(auStack_53,0xff);
    break;
  case 2:
    set_mcs_rate_by_mask(auStack_53,0xffff);
    break;
  case 3:
    set_mcs_rate_by_mask(auStack_53,0xffffff);
    break;
  case 4:
    set_mcs_rate_by_mask(auStack_53,0xffffffff);
    break;
  default:
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN rf_type:%d or rx_nss:%u is not expected\n",&_LC0,&_LC0,
             *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x33a),uVar3);
    }
  }
  rtw_hal_get_def_var(param_1,4,&local_30);
  rtw_hal_get_def_var(param_1,3,&local_34);
  if (0x1efe < (uint)(local_34 - local_30)) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s IEEE80211_HT_CAP_MAX_AMSDU is set\n",&_LC0,&_LC0,"rtw_restructure_ht_ie");
    }
    local_56 = local_56 | 0x800;
  }
  if (*(byte *)(param_1 + 0x487b) == 0xff) {
    rtw_hal_get_def_var(param_1,0x16,&local_38);
  }
  else {
    local_38 = (uint)*(byte *)(param_1 + 0x487b);
  }
  local_54 = (byte)local_38 & 3;
  if (*(byte *)(param_1 + 0x487c) == 0xff) {
    if (*(int *)(param_1 + 0x1754) == 4) {
      rtw_hal_get_def_var(param_1,0x21,&local_3c);
      local_54 = (byte)((local_3c & 7) << 2) | local_54;
    }
  }
  else {
    local_54 = (*(byte *)(param_1 + 0x487c) & 7) << 2 | local_54;
  }
  rtw_set_ie(param_3 + iVar8,0x2d,0x1a,&local_56,param_5);
  *(undefined1 *)(param_1 + 0x574) = 1;
  if (((param_2 != 0) && (iVar8 = rtw_get_ie(param_2,0x3d,local_2c,param_4), iVar8 != 0)) &&
     (local_2c[0] == 0x16)) {
    rtw_set_ie(*param_5 + param_3,0x3d,0x16,iVar8 + 2,param_5);
  }
  return *(undefined1 *)(param_1 + 0x574);
}
