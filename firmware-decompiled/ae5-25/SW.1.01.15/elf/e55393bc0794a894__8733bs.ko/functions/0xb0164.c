// 功能：实现 rtl8733b_sethwreg：处理相关业务逻辑；调用 Set_MSR、rtw_hal_rcr_check、rtw_hal_rcr_clear、rtw_iface_disable_tsf_update、printk，使用字符串 "%s%sRTW: %s(%s): hw_port(%d) mode=%d "，按多分支选择处理路径，包含循环遍历。
// 名称：rtl8733b_sethwreg
// 地址：0xb0164
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtl8733b_sethwreg(int param_1,uint param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined1 uStack_30;
  char local_2f;
  char local_2e;

  iVar10 = *(int *)(param_1 + 0x44f0);
  switch(param_2) {
  case 1:
    uVar9 = (uint)(byte)*param_3;
    if (_LANCHOR1 == '\x01') {
      _LANCHOR1 = '\0';
    }
    if (uVar9 == 4) {
      _LANCHOR1 = '\x01';
      Set_MSR(param_1,0);
      uVar9 = param_2;
    }
    else {
      iVar10 = rtw_hal_rcr_check(param_1,0x100);
      if (iVar10 != 0) {
        rtw_hal_rcr_clear(param_1,0x100);
      }
      if (*(char *)(param_1 + 0x4773) == '\0') {
        rtw_iface_disable_tsf_update(param_1);
        Set_MSR(param_1,uVar9);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s): hw_port(%d) mode=%d\n",&_LC0,&_LC0,"set_opmode_port0",
                 *(undefined4 *)(param_1 + 0x463c),*(undefined1 *)(param_1 + 0x4773),uVar9);
        }
        switch(uVar9) {
        case 0:
        case 2:
          StopTxBeacon(param_1);
          _rtw_write8(param_1,0x550,0x18);
          bVar2 = _rtw_read8(param_1,0x5a8);
          _rtw_write8(param_1,0x5a8,bVar2 | 0x17);
          uVar9 = param_2;
          break;
        case 1:
          ResumeTxBeacon(param_1);
          _rtw_write8(param_1,0x550,0x18);
          break;
        case 3:
          bVar2 = _rtw_read8(param_1,0x420);
          _rtw_write8(param_1,0x420,bVar2 | 4);
          uVar9 = _rtw_read8(param_1,0x550);
          _rtw_write8(param_1,0x550,uVar9 & 0xfb | 0x38);
          uVar9 = _rtw_read8(param_1,0x5a8);
          _rtw_write8(param_1,0x5a8,uVar9 & 0xe8);
          _rtw_write8(param_1,0x4fc,1);
          _rtw_write16(param_1,0x6a4,0xffff);
          uVar3 = _rtw_read16(param_1,0x6a2);
          _rtw_write16(param_1,0x6a2,uVar3 | 0x400);
          _rtw_write8(param_1,0x559,2);
          _rtw_write8(param_1,0x5a0,0xc);
          _rtw_write16(param_1,0x518,0x7fff);
          _rtw_write8(param_1,0x553,1);
          rtw_hal_set_hwreg(param_1,0x41,0);
          uVar9 = _rtw_read8(param_1,0x454);
          _rtw_write8(param_1,0x454,uVar9 & 0xdf);
          uVar9 = param_2;
          break;
        default:
          uVar9 = param_2;
        }
      }
      else {
        uVar9 = param_2;
      }
    }
    break;
  default:
    uVar9 = SetHwReg(param_1,param_2,param_3);
    break;
  case 5:
    rtw_var_set_basic_rate(param_1,param_3);
    uVar9 = 1;
    break;
  case 6:
    _rtw_write8(param_1,0x522,(byte)*param_3);
    uVar9 = 1;
    break;
  case 7:
    FUN_000af938(param_1,(byte)*param_3);
    uVar9 = 1;
    break;
  case 10:
    uVar9 = rtl8733b_rcr_config(param_1,*param_3);
    break;
  case 0xb:
    _rtw_write16(param_1,0x6a4,0);
    _rtw_write8(param_1,0x553,1);
    rtw_iface_disable_tsf_update(param_1);
    rtw_mi_status_no_self(param_1,&uStack_30);
    if (local_2e == '\0' && local_2f == '\0') {
      rtl8733b_rx_tsf_addr_filter_config(param_1,0);
    }
    uVar9 = 1;
    break;
  case 0xc:
    if ((byte)*param_3 == 0) {
      iVar5 = rtw_mi_check_fwstate(param_1,0x211);
      if (iVar5 != 0) {
        _rtw_write16(param_1,0x6a4,0xffff);
      }
      rtw_hal_rcr_set_chk_bssid(param_1,4);
      if (*(char *)(*(int *)(param_1 + 0x14) + 0x100) != '\0') {
        ResumeTxBeacon(param_1);
        rtw_mi_tx_beacon_hdl(param_1);
      }
    }
    else {
      _rtw_write16(param_1,0x6a4,0);
      rtw_hal_rcr_set_chk_bssid(param_1,3);
      if (*(char *)(*(int *)(param_1 + 0x14) + 0x100) != '\0') {
        StopTxBeacon(param_1);
      }
    }
    if (*(char *)(iVar10 + 0x4a5) == '\0') {
      rtw_btcoex_wifionly_scan_notify(param_1);
      uVar9 = 1;
    }
    else {
      rtw_btcoex_ScanNotify(param_1,(byte)*param_3 != 0);
      uVar9 = 1;
    }
    break;
  case 0xd:
    bVar2 = (byte)*param_3;
    if (bVar2 == 0) {
      _rtw_write16(param_1,0x6a4,0xffff);
      FUN_000af938(param_1,1);
      rtl8733b_rx_tsf_addr_filter_config(param_1,3);
      if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
        uVar9 = 7;
      }
      else if (*(short *)(iVar10 + 0x49a) == 0x12) {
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
  case 0x11:
    _rtw_write8(param_1,0x51b,(byte)*param_3);
    uVar9 = 1;
    break;
  case 0x12:
    _rtw_write8(param_1,0x63c,8);
    _rtw_write8(param_1,0x63d,8);
    _rtw_write8(param_1,0x63e,10);
    _rtw_write8(param_1,0x63f,10);
    uVar9 = 1;
    break;
  case 0x13:
  case 0x27:
  case 0x67:
    uVar9 = 1;
    break;
  case 0x15:
    if (param_3 == (uint *)0x0) {
      FUN_000afa3c(param_1,0);
      uVar9 = 1;
    }
    else {
      FUN_000afa3c(param_1,1);
      uVar9 = 1;
    }
    break;
  case 0x16:
    bVar2 = _rtw_read8(param_1,0x20a);
    _rtw_write8(param_1,0x20a,bVar2 | 1);
    uVar9 = 1;
    break;
  case 0x17:
    if ((byte)*param_3 == 0) {
      uVar9 = _rtw_read8(param_1,0x577);
      _rtw_write8(param_1,0x577,uVar9 & 0xf7);
      bVar2 = _rtw_read8(param_1,0x553);
      _rtw_write8(param_1,0x553,bVar2 | 0x20);
      uVar9 = 1;
    }
    else if ((byte)*param_3 == 1) {
      uVar9 = _rtw_read8(param_1,0x577);
      _rtw_write8(param_1,0x577,uVar9 & 0xf7);
      bVar2 = _rtw_read8(param_1,0x553);
      _rtw_write8(param_1,0x553,bVar2 | 0x20);
      bVar2 = _rtw_read8(param_1,0x577);
      _rtw_write8(param_1,0x577,bVar2 | 8);
      uVar9 = 1;
    }
    else {
      uVar9 = 1;
    }
    break;
  case 0x19:
    _rtw_write32(param_1,0x670,0xc0000000);
    uVar9 = 1;
    break;
  case 0x1a:
    _rtw_write32(param_1,0x500,*param_3);
    uVar9 = 1;
    break;
  case 0x1b:
    _rtw_write32(param_1,0x504,*param_3);
    uVar9 = 1;
    break;
  case 0x1c:
    *(uint *)(iVar10 + 0x3ddc) = *param_3;
    _rtw_write32(param_1,0x508,*param_3);
    uVar9 = 1;
    break;
  case 0x1d:
    _rtw_write32(param_1,0x50c,*param_3);
    uVar9 = 1;
    break;
  case 0x1e:
    bVar2 = (byte)*param_3;
    uVar9 = 0;
    if (bVar2 != 0) {
      if ((bVar2 & 2) == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = 9;
      }
      if ((bVar2 & 4) != 0) {
        uVar9 = uVar9 | 4;
      }
      if ((bVar2 & 8) != 0) {
        uVar9 = uVar9 | 2;
      }
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [HW_VAR_ACM_CTRL] Write 0x%02X\n",&_LC0,&_LC0,uVar9);
    }
    _rtw_write8(param_1,0x5c0,uVar9);
    uVar9 = 1;
    break;
  case 0x21:
    _rtw_write32(param_1,0x458,(0x2000 << (uint)(byte)*param_3) + -1);
    uVar9 = 1;
    break;
  case 0x22:
    if ((byte)*param_3 == 0) {
      rtw_halmac_rx_agg_switch(*(undefined4 *)(param_1 + 0x14),1);
      uVar9 = 1;
    }
    else {
      rtw_halmac_rx_agg_switch(*(undefined4 *)(param_1 + 0x14),0);
      uVar9 = 1;
    }
    break;
  case 0x25:
    rtl8733b_set_FwPwrMode_cmd(param_1,(byte)*param_3);
    uVar9 = 1;
    break;
  case 0x26:
    rtl8733b_set_FwPwrMode_rfon_ctrl_cmd(param_1,(byte)*param_3);
    uVar9 = 1;
    break;
  case 0x29:
    if ((byte)*param_3 == 1) {
      hw_var_set_dl_rsvd_page(param_1,1);
      uVar9 = 1;
    }
    else {
      uVar9 = 1;
    }
    break;
  case 0x2b:
    rtl8733b_set_p2p_ps_offload_cmd(param_1,(byte)*param_3);
    uVar9 = 1;
    break;
  case 0x34:
    iVar10 = *(int *)(param_1 + 0x14);
    _rtw_write8(param_1,0x522,0xff);
    cVar1 = *(char *)(param_1 + 0x1198);
    if (cVar1 == '\x01') {
      uVar7 = 0x4da;
    }
    else if (cVar1 == '\x02') {
      uVar7 = 0x4dc;
    }
    else {
      uVar7 = 0x4de;
      if (cVar1 != '\x03') {
        uVar7 = 0x4d8;
      }
    }
    uVar4 = _rtw_read16(param_1,uVar7);
    *(undefined2 *)(param_1 + 0x119a) = uVar4;
    uVar9 = 1;
    if (*(char *)(iVar10 + 0xc6e) != '\x01') {
      uVar9 = _rtw_read32(param_1,0x284);
      _rtw_write32(param_1,0x284,uVar9 | 0x40000);
      uVar9 = 100;
      do {
        uVar6 = _rtw_read32(param_1,0x284);
        if ((uVar6 & 0x20000) != 0) {
          if ((uVar9 & 0xff) != 0) {
            return 1;
          }
          break;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [HW_VAR_FIFO_CLEARN_UP] val=%x times:%d\n",&_LC0,&_LC0,0,uVar9);
        }
        rtw_yield_os();
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      if (rtw_drv_log_level < 4) {
        uVar9 = 1;
      }
      else {
        printk("%s%sRTW: [HW_VAR_FIFO_CLEARN_UP] Stop RX DMA failed!\n",&_LC0,&_LC0);
        uVar9 = 1;
      }
    }
    break;
  case 0x35:
    cVar1 = *(char *)(param_1 + 0x1198);
    if (cVar1 == '\x01') {
      uVar7 = 0x4da;
    }
    else if (cVar1 == '\x02') {
      uVar7 = 0x4dc;
    }
    else {
      uVar7 = 0x4de;
      if (cVar1 != '\x03') {
        uVar7 = 0x4d8;
      }
    }
    _rtw_write8(param_1,uVar7,*(undefined1 *)(param_1 + 0x119a));
    uVar9 = 1;
    break;
  case 0x36:
    uVar7 = _rtw_read16(param_1,0x42a);
    _rtw_write16(param_1,0x42a,0x101);
    uVar8 = _rtw_get_current_time();
    iVar10 = rtw_halmac_txfifo_wait_empty(*(undefined4 *)(param_1 + 0x14),2000);
    uVar8 = _rtw_get_passing_time_ms(uVar8);
    if (iVar10 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [HW_VAR_CHECK_TXBUF] Empty in %d ms\n",&_LC0,&_LC0,uVar8);
      }
    }
    else {
      iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
      if ((iVar10 == 1) || (iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar10 == 1)) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN [HW_VAR_CHECK_TXBUF] bDriverStopped or bSurpriseRemoved\n",&_LC0,
                 &_LC0);
        }
      }
      else if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR [HW_VAR_CHECK_TXBUF] NOT empty in %d ms\n",&_LC0,&_LC0,uVar8);
      }
    }
    _rtw_write16(param_1,0x42a,uVar7);
    uVar9 = 1;
    break;
  case 0x3c:
    uVar9 = *param_3;
    if (uVar9 < 0x7f81) {
      _rtw_write8(param_1,0x652,(uVar9 + 0x7f & 0x7fff) >> 7);
      uVar9 = 1;
    }
    else if (rtw_drv_log_level < 4) {
      uVar9 = 1;
    }
    else {
      printk("%s%sRTW: %s(%s): [HW_VAR_NAV_UPPER] value(0x%08X us) is larger than (%d * 0xFF)!!!\n",
             &_LC0,&_LC0,"rtl8733b_sethwreg",*(undefined4 *)(param_1 + 0x463c),uVar9,0x80);
      uVar9 = 1;
    }
    break;
  case 0x45:
    if ((byte)*param_3 == 0) {
      FUN_000af8bc(param_1,*(undefined1 *)(param_1 + 0x4773),8);
      uVar9 = 1;
    }
    else {
      FUN_000af840(param_1,*(undefined1 *)(param_1 + 0x4773),0x1c);
      uVar9 = 1;
    }
    break;
  case 0x56:
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
      uVar9 = 1;
    }
    else {
      rtl8733b_download_BTCoex_AP_mode_rsvd_page();
      uVar9 = 1;
    }
    break;
  case 0x6b:
    hw_var_lps_rfon_chk(param_1,(byte)*param_3);
    uVar9 = 1;
  }
  return uVar9;
}
