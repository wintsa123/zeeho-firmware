// 功能：实现 SetHwReg：设置、写入或发送数据；调用 rtw_halmac_set_network_type、printk、port、rtw_halmac_set_mac_address、rtw_halmac_set_bssid，使用字符串 "%s%sRTW: %s %s- hw port(%d) mac_addr =%02x:%0…"，按多分支选择处理路径，包含循环遍历。
// 名称：SetHwReg
// 地址：0x9a2be
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint SetHwReg(int param_1,undefined4 param_2,ushort *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  int extraout_r3;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint local_20;
  undefined2 local_1c;
  undefined1 local_1a;

  piVar10 = *(int **)(param_1 + 0x4558);
  switch(param_2) {
  case 0:
    rtw_halmac_set_network_type
              (*(undefined4 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x47db),(byte)*param_3);
    uVar9 = 1;
    break;
  default:
    uVar9 = 0;
    break;
  case 2:
    uVar9 = 1;
    if (param_3 != (ushort *)0x0) {
      uVar1 = *(undefined1 *)(param_1 + 0x47db);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s %s- hw port(%d) mac_addr =%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
               "rtw_hal_set_macaddr_port",*(undefined4 *)(param_1 + 0x46a4),uVar1,(byte)*param_3,
               *(byte *)((int)param_3 + 1),(byte)param_3[1],*(byte *)((int)param_3 + 3),
               (byte)param_3[2],*(byte *)((int)param_3 + 5));
      }
      rtw_halmac_set_mac_address(*(undefined4 *)(param_1 + 0x14),uVar1,param_3);
      uVar9 = 1;
    }
    break;
  case 3:
    uVar1 = *(undefined1 *)(param_1 + 0x47db);
    rtw_halmac_set_bssid(*(undefined4 *)(param_1 + 0x14),uVar1);
    if (rtw_drv_log_level < 4) {
      uVar9 = 1;
    }
    else {
      printk("%s%sRTW: %s %s- hw port -%d BSSID: %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,
             "rtw_hal_set_bssid",*(undefined4 *)(param_1 + 0x46a4),uVar1,(byte)*param_3,
             *(byte *)((int)param_3 + 1),(byte)param_3[1],*(byte *)((int)param_3 + 3),
             (byte)param_3[2],*(byte *)((int)param_3 + 5));
      uVar9 = 1;
    }
    break;
  case 4:
    if (*piVar10 == 5) {
      uVar9 = (uint)*param_3;
      if (uVar9 < 2) {
        cVar6 = '\0';
      }
      else {
        cVar6 = '\0';
        do {
          uVar9 = uVar9 >> 1;
          cVar6 = cVar6 + '\x01';
        } while (1 < uVar9);
      }
      _rtw_write8(param_1,0x480,cVar6);
      uVar9 = 1;
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x3543);
      uVar9 = 1;
    }
    break;
  case 7:
    if ((byte)*param_3 == 0) {
      uVar9 = _rtw_read8(param_1,0x550);
      uVar9 = uVar9 & 0xf3;
      if (*(char *)(*(int *)(param_1 + 0x4558) + 0x781) == '\x01') {
        uVar9 = uVar9 | 8;
      }
      _rtw_write8(param_1,0x550,uVar9);
      uVar9 = 1;
    }
    else {
      _rtw_write8(param_1,0x550,0xc);
      uVar9 = 1;
    }
    break;
  case 9:
  case 0x43:
    uVar9 = 1;
    break;
  case 10:
    uVar5 = *(undefined4 *)param_3;
    uVar9 = _rtw_write32(param_1,0x608,uVar5);
    iVar4 = extraout_r3;
    if (uVar9 == 1) {
      iVar4 = *(int *)(param_1 + 0x4558);
    }
    if (uVar9 == 1) {
      *(undefined4 *)(iVar4 + 0x54) = uVar5;
    }
    uVar9 = uVar9 & 0xff;
    break;
  case 0xb:
    _rtw_write16(param_1,0x6a4,0);
    _rtw_write8(param_1,0x553,1);
    rtw_iface_disable_tsf_update(param_1);
    uVar9 = 1;
    break;
  case 0xc:
    if ((byte)*param_3 == 0) {
      iVar4 = rtw_mi_check_fwstate(param_1,0x211);
      if (iVar4 != 0) {
        _rtw_write16(param_1,0x6a4,0xffff);
      }
      rtw_hal_rcr_set_chk_bssid(param_1,4);
      if (*(char *)(*(int *)(param_1 + 0x14) + 0x10c) != '\0') {
        ResumeTxBeacon(param_1);
        rtw_mi_tx_beacon_hdl(param_1);
      }
    }
    else {
      _rtw_write16(param_1,0x6a4,0);
      rtw_hal_rcr_set_chk_bssid(param_1,3);
      if (*(char *)(*(int *)(param_1 + 0x14) + 0x10c) != '\0') {
        StopTxBeacon(param_1);
      }
    }
    if (*(char *)((int)piVar10 + 0x781) == '\x01') {
      rtw_btcoex_ScanNotify(param_1,(byte)*param_3 != 0);
      uVar9 = 1;
    }
    else {
      uVar9 = 1;
    }
    break;
  case 0xd:
    bVar2 = (byte)*param_3;
    if (bVar2 == 0) {
      _rtw_write16(param_1,0x6a4,0xffff);
      if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
        uVar9 = 7;
      }
      else if (*(short *)((int)piVar10 + 0x776) == 0x12) {
        uVar9 = 7;
      }
      else {
        uVar9 = 0x30;
      }
      rtw_iface_enable_tsf_update(param_1);
    }
    else if (bVar2 == 1) {
      _rtw_write16(param_1,0x6a4,0);
      rtw_iface_disable_tsf_update(param_1);
      uVar9 = 0x30;
    }
    else if (bVar2 == 2) {
      if ((*(uint *)(param_1 + 0x18) & 0x60) == 0) {
        uVar9 = 0x30;
      }
      else {
        uVar9 = 7;
      }
    }
    else {
      uVar9 = 0x30;
    }
    _rtw_write16(param_1,0x42a,uVar9 | uVar9 << 8);
    uVar9 = 1;
    break;
  case 0xe:
    rtw_hal_get_hwreg(param_1,10,&local_20);
    local_20 = local_20 | 4;
    if (local_20 != piVar10[0x15]) {
      rtw_hal_set_hwreg(param_1,10,&local_20);
    }
    uVar9 = 1;
    break;
  case 0xf:
    rtw_hal_get_hwreg(param_1,10,&local_20);
    local_20 = local_20 & 0xfffffffb;
    if (local_20 != piVar10[0x15]) {
      rtw_hal_set_hwreg(param_1,10,&local_20);
    }
    uVar9 = 1;
    break;
  case 0x10:
    uVar3 = *param_3;
    uVar9 = (uint)uVar3;
    rtw_halmac_set_bcn_interval
              (*(undefined4 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x47db),uVar9);
    if ((*(uint *)(param_1 + 0xa5c) & 3) == 3) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s==> bcn_interval:%d, eraly_int:%d\n",&_LC2,&_LC2,
               "hw_var_set_bcn_interval",uVar9,uVar3 >> 1);
      }
      _rtw_write8(param_1,0x558,(uVar9 & 0x1ff) >> 1);
      uVar9 = 1;
    }
    else {
      uVar9 = 1;
    }
    break;
  case 0x14:
    uVar9 = _rtw_read16(param_1,0x680);
    iVar4 = _rtw_camctl_chk_cap(param_1,1);
    uVar8 = uVar9 & 0xffff | 0x10c;
    if (iVar4 != 0) {
      uVar8 = uVar9 & 0xffff | 0x30c;
    }
    iVar4 = _rtw_camctl_chk_flags(param_1,1);
    if (iVar4 != 0) {
      uVar8 = uVar8 | 0x20;
    }
    if (uVar8 == uVar9) {
      uVar9 = 1;
    }
    else {
      _rtw_write16(param_1,0x680,uVar8);
      uVar9 = 1;
    }
    break;
  case 0x15:
    bVar2 = _rtw_read8(param_1,0x680);
    bVar7 = bVar2 & 0x3c;
    if (param_3 != (ushort *)0x0) {
      if (*(int *)(param_1 + 0x1750) == 2) {
        bVar7 = bVar2 | 0x40;
      }
      else {
        bVar7 = bVar2 | 0x43;
      }
    }
    _rtw_write8(param_1,0x680,bVar7);
    uVar9 = 1;
    break;
  case 0x37:
    uVar3 = *param_3;
    *(byte *)((int)piVar10 + 0x82f2) = (byte)uVar3;
    if (rtw_drv_log_level < 4) {
      uVar9 = 1;
    }
    else {
      printk("%s%sRTW: %s: bMacPwrCtrlOn=%d\n",&_LC2,&_LC2,"SetHwReg",(byte)uVar3);
      uVar9 = 1;
    }
    break;
  case 0x38:
    uVar3 = *param_3;
    *(byte *)((int)piVar10 + 0x82f3) = (byte)uVar3;
    if (rtw_drv_log_level < 4) {
      uVar9 = 1;
    }
    else {
      printk("%s%sRTW: %s: hci_sus_state=%u\n",&_LC2,&_LC2,"SetHwReg",(byte)uVar3);
      uVar9 = 1;
    }
    break;
  case 0x45:
    if ((byte)*param_3 == 0) {
      *(undefined1 *)((int)piVar10 + 0x82e9) = 0;
      uVar9 = 1;
    }
    else {
      uVar9 = 1;
      *(undefined1 *)((int)piVar10 + 0x82e9) = 1;
    }
    break;
  case 0x59:
    if ((byte)*param_3 == 1) {
      uVar9 = _rtw_read8(param_1,0xa2e);
      _rtw_write8(param_1,0xa2e,uVar9 & 0xfe);
      _rtw_write8(param_1,0xa1c,0xa0);
      uVar9 = 1;
    }
    else {
      bVar2 = _rtw_read8(param_1,0xa2e);
      _rtw_write8(param_1,0xa2e,bVar2 | 1);
      _rtw_write8(param_1,0xa1c,0);
      uVar9 = 1;
    }
    break;
  case 0x5a:
    if ((*(byte *)(param_1 + 0xf89) & 2) == 0) {
      uVar9 = 1;
    }
    else if ((piVar10[0x15] & 0x80U) == 0) {
      uVar9 = 1;
    }
    else {
      if ((*(byte *)(param_1 + 0xf89) & 1) != 0) {
        *(undefined4 *)(param_1 + 0xf8c) = 0;
        FUN_000944b0(param_1,1);
      }
      *(byte *)(param_1 + 0xf89) = *(byte *)(param_1 + 0xf89) & 0xfd;
      uVar9 = 1;
    }
    break;
  case 0x62:
    local_1a = 0;
    local_1c = 0xc;
    local_20 = (uint)(byte)(((byte)*param_3 & 1) << 2) << 0x18;
    rtw_hal_fill_h2c_cmd(param_1,0x20,7,&local_20);
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: -%s()-\n",&_LC2,&_LC2,"rtw_hal_set_fw_bcn_early_c2h_rpt_cmd");
    }
    uVar9 = 1;
    break;
  case 0x67:
    if ((byte)*param_3 == 1) {
      uVar3 = _rtw_read16(param_1,0x6a2);
      _rtw_write16(param_1,0x6a2,uVar3 | 0x100);
    }
    else {
      uVar9 = _rtw_read16(param_1,0x6a2);
      _rtw_write16(param_1,0x6a2,uVar9 & 0xfeff);
    }
    if (rtw_drv_log_level < 4) {
      uVar9 = 1;
    }
    else {
      uVar5 = _rtw_read16(param_1,0x6a2);
      printk("%s%sRTW: [HW_VAR_ENABLE_RX_BAR] 0x%02X=0x%02X\n",&_LC2,&_LC2,0x6a2,uVar5);
      uVar9 = 1;
    }
    break;
  case 0x69:
    rtw_lps_state_chk(param_1,(byte)*param_3);
    uVar9 = 1;
    break;
  case 0x6b:
    rtw_halmac_set_rts_full_bw(*(undefined4 *)(param_1 + 0x14),(byte)*param_3);
    uVar9 = 1;
  }
  return uVar9;
}
