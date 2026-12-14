// 功能：实现 rtl8821c_sethwreg：处理相关业务逻辑；调用 Set_MSR、rtw_hal_set_hwreg、printk、hw_port、rtw_iface_disable_tsf_update，使用字符串 "%s%sRTW: %s: hw_port(%d) set mode=%d "，并访问全局量 LAB_000b2d0a，按多分支选择处理路径。
// 名称：rtl8821c_sethwreg
// 地址：0xb249c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821c_sethwreg(int param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint local_34;
  uint local_30;

  iVar10 = *(int *)(param_1 + 0x4558);
  switch(param_2) {
  case 1:
    bVar2 = (byte)*param_3;
    if (_LANCHOR1 == '\x01') {
      _LANCHOR1 = '\0';
    }
    if (bVar2 == 4) {
      _LANCHOR1 = '\x01';
      Set_MSR(param_1,0);
    }
    else {
      rtw_hal_set_hwreg(param_1,2,param_1 + 0x47c8);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: hw_port(%d) set mode=%d\n",&_LC0,&_LC0,
               *(undefined4 *)(param_1 + 0x46a4),*(undefined1 *)(param_1 + 0x47db),bVar2);
      }
      rtw_iface_disable_tsf_update(param_1);
      Set_MSR(param_1,bVar2);
      if ((bVar2 & 0xfd) == 0) {
        if (*(char *)(*(int *)(param_1 + 0x14) + 0x10c) == '\0') {
          _rtw_write8(param_1,0x558,5);
          rtl8821cs_update_interrupt_mask(param_1,0,0x10000);
          if (*(char *)(*(int *)(param_1 + 0x14) + 0x10c) == '\0') {
            StopTxBeacon(param_1);
          }
        }
        FUN_000b1c98(param_1,*(undefined1 *)(param_1 + 0x47db),0x18);
      }
      else if (bVar2 == 1) {
        ResumeTxBeacon(param_1);
        FUN_000b1c98(param_1,*(undefined1 *)(param_1 + 0x47db),0x18);
        param_2 = 1;
      }
      else if (bVar2 == 3) {
        if (*(char *)(param_1 + 0x47db) == '\0') {
          rtl8821cs_update_interrupt_mask(param_1,0x10000,0);
          _rtw_write16(param_1,0x6a4,0xffff);
          _rtw_write8(param_1,0x559,2);
          _rtw_write8(param_1,0x55a,0xc);
          hw_tsf_reset(param_1);
          FUN_000b1c98(param_1,*(undefined1 *)(param_1 + 0x47db),0x18);
        }
        else {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR %s: set AP mode on HW_PORT%d\n",&_LC0,&_LC0,
                   *(undefined4 *)(param_1 + 0x46a4),*(char *)(param_1 + 0x47db));
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/rtl8821c/rtl8821c_ops.c",0x462);
        }
      }
    }
    break;
  default:
    param_2 = SetHwReg(param_1,param_2,param_3);
    break;
  case 5:
    rtw_var_set_basic_rate(param_1,param_3);
    param_2 = 1;
    break;
  case 6:
    _rtw_write8(param_1,0x522,(byte)*param_3);
    param_2 = 1;
    break;
  case 7:
    if ((byte)*param_3 == 0) {
      if (*(char *)(param_1 + 0x47db) == '\0') {
        if (*(char *)(iVar10 + 0x781) == '\0') {
          uVar5 = 0x28;
        }
        else {
          uVar5 = 0x20;
        }
        FUN_000b1d7c(param_1,0,uVar5);
        param_2 = 1;
      }
      else {
        FUN_000b1d7c(param_1,*(char *)(param_1 + 0x47db),8);
        param_2 = 1;
      }
    }
    else {
      bVar2 = _rtw_read8(param_1,0x420);
      _rtw_write8(param_1,0x420,bVar2 | 4);
      if (*(char *)(param_1 + 0x47db) == '\0') {
        FUN_000b1d00(param_1,0,0x28);
        param_2 = 1;
      }
      else {
        FUN_000b1d00(param_1,*(char *)(param_1 + 0x47db),8);
        param_2 = 1;
      }
    }
    break;
  case 0xb:
    _rtw_write16(param_1,0x6a4,0);
    hw_tsf_reset(param_1);
    rtw_iface_disable_tsf_update(param_1);
    param_2 = 1;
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
    if (*(char *)(iVar10 + 0x781) == '\0') {
      rtw_btcoex_wifionly_scan_notify(param_1);
      param_2 = 1;
    }
    else {
      rtw_btcoex_ScanNotify(param_1,(byte)*param_3 != 0);
      param_2 = 1;
    }
    break;
  case 0xd:
    bVar2 = (byte)*param_3;
    if (bVar2 == 0) {
      _rtw_write16(param_1,0x6a4,0xffff);
      if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
        uVar8 = 7;
      }
      else if (*(short *)(iVar10 + 0x776) == 0x12) {
        uVar8 = 7;
      }
      else {
        uVar8 = 0x30;
      }
      FUN_000b1d00(param_1,*(undefined1 *)(param_1 + 0x47db),8);
      rtw_iface_enable_tsf_update(param_1);
    }
    else if (bVar2 == 1) {
      _rtw_write16(param_1,0x6a4,0);
      rtw_iface_disable_tsf_update(param_1);
      uVar8 = 0x30;
    }
    else if (bVar2 == 2) {
      if ((*(uint *)(param_1 + 0x18) & 0x60) == 0) {
        uVar8 = 0x30;
      }
      else {
        uVar8 = 7;
      }
    }
    else {
      uVar8 = 0x30;
    }
    _rtw_write16(param_1,0x42a,uVar8 | uVar8 << 8);
    param_2 = 1;
    break;
  case 0x11:
    _rtw_write8(param_1,0x51b,(byte)*param_3);
    param_2 = 1;
    break;
  case 0x12:
    _rtw_write8(param_1,0x63c,8);
    _rtw_write8(param_1,0x63d,8);
    _rtw_write8(param_1,0x63e,10);
    _rtw_write8(param_1,0x63f,10);
    param_2 = 1;
    break;
  case 0x13:
    uVar8 = *param_3;
    bVar2 = _rtw_read8(param_1,0x66a);
    if ((byte)uVar8 == 0) {
      bVar2 = bVar2 & 0xfd | 0x30;
    }
    else {
      bVar2 = bVar2 | 0x32;
    }
    _rtw_write8(param_1,0x66a,bVar2);
    param_2 = 1;
    break;
  case 0x14:
    uVar8 = _rtw_read16(param_1,0x680);
    iVar10 = _rtw_camctl_chk_cap(param_1,1);
    uVar9 = uVar8 & 0xffff | 0x10c;
    if (iVar10 != 0) {
      uVar9 = uVar8 & 0xffff | 0x30c;
    }
    iVar10 = _rtw_camctl_chk_flags(param_1,1);
    if (iVar10 != 0) {
      uVar9 = uVar9 | 0x20;
    }
    if (uVar8 != uVar9) {
      _rtw_write16(param_1,0x680,uVar9);
    }
    if (rtw_drv_log_level < 4) {
      param_2 = 1;
    }
    else {
      uVar5 = _rtw_read32(param_1,0x680);
      printk("%s%sRTW: %s: [HW_VAR_SEC_CFG] 0x%x=0x%x\n",&_LC0,&_LC0,"hw_var_set_sec_cfg",0x680,
             uVar5);
      param_2 = 1;
    }
    break;
  case 0x15:
    if (param_3 == (uint *)0x0) {
      FUN_000b1c22(param_1,0);
      param_2 = 1;
    }
    else {
      FUN_000b1c22(param_1,1);
      param_2 = 1;
    }
    break;
  case 0x16:
    bVar2 = _rtw_read8(param_1,0x205);
    _rtw_write8(param_1,0x205,bVar2 | 0x80);
    param_2 = 1;
    break;
  case 0x17:
    if ((byte)*param_3 == 0) {
      uVar8 = _rtw_read8(param_1,0x577);
      _rtw_write8(param_1,0x577,uVar8 & 0xf7);
      bVar2 = _rtw_read8(param_1,0x553);
      _rtw_write8(param_1,0x553,bVar2 | 0x20);
      param_2 = 1;
    }
    else if ((byte)*param_3 == 1) {
      uVar8 = _rtw_read8(param_1,0x577);
      _rtw_write8(param_1,0x577,uVar8 & 0xf7);
      bVar2 = _rtw_read8(param_1,0x553);
      _rtw_write8(param_1,0x553,bVar2 | 0x20);
      bVar2 = _rtw_read8(param_1,0x577);
      _rtw_write8(param_1,0x577,bVar2 | 8);
      param_2 = 1;
    }
    else {
      param_2 = 1;
    }
    break;
  case 0x19:
    _rtw_write32(param_1,0x670,0xc0000000);
    param_2 = 1;
    break;
  case 0x1a:
    _rtw_write32(param_1,0x500,*param_3);
    param_2 = 1;
    break;
  case 0x1b:
    _rtw_write32(param_1,0x504,*param_3);
    param_2 = 1;
    break;
  case 0x1c:
    *(uint *)(iVar10 + 0x40b8) = *param_3;
    _rtw_write32(param_1,0x508,*param_3);
    param_2 = 1;
    break;
  case 0x1d:
    _rtw_write32(param_1,0x50c,*param_3);
    param_2 = 1;
    break;
  case 0x1e:
    bVar2 = (byte)*param_3;
    uVar8 = 0;
    if (bVar2 != 0) {
      if ((bVar2 & 2) == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 9;
      }
      if ((bVar2 & 4) != 0) {
        uVar8 = uVar8 | 4;
      }
      if ((bVar2 & 8) != 0) {
        uVar8 = uVar8 | 2;
      }
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [HW_VAR_ACM_CTRL] Write 0x%02X\n",&_LC0,&_LC0,uVar8);
    }
    _rtw_write8(param_1,0x5c0,uVar8);
    param_2 = 1;
    break;
  case 0x20:
    _rtw_write32(param_1,0x458,(0x2000 << (uint)(byte)*param_3) + -1);
    param_2 = 1;
    break;
  case 0x21:
  case 0x6a:
    param_2 = 1;
    break;
  case 0x24:
    rtl8821c_set_FwPwrMode_cmd(param_1,(byte)*param_3);
    param_2 = 1;
    break;
  case 0x25:
    rtl8821c_set_FwPwrMode_rfon_ctrl_cmd(param_1,(byte)*param_3);
    param_2 = 1;
    break;
  case 0x26:
  case 0x55:
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
      param_2 = 1;
    }
    else {
      rtl8821c_download_BTCoex_AP_mode_rsvd_page();
      param_2 = 1;
    }
    break;
  case 0x28:
    if ((byte)*param_3 == 1) {
      rtl8821c_dl_rsvd_page(param_1,1);
      param_2 = 1;
    }
    else {
      param_2 = 1;
    }
    break;
  case 0x2a:
    rtw_set_p2p_ps_offload_cmd(param_1,(byte)*param_3);
    param_2 = 1;
    break;
  case 0x33:
    iVar10 = *(int *)(param_1 + 0x14);
    _rtw_write8(param_1,0x522,0xff);
    cVar1 = *(char *)(param_1 + 0x11ec);
    if (cVar1 == '\x01') {
      uVar5 = 0x4da;
    }
    else if (cVar1 == '\x02') {
      uVar5 = 0x4dc;
    }
    else {
      uVar5 = 0x4de;
      if (cVar1 != '\x03') {
        uVar5 = 0x4d8;
      }
    }
    uVar3 = _rtw_read16(param_1,uVar5);
    *(undefined2 *)(param_1 + 0x11ee) = uVar3;
    param_2 = 1;
    if (*(char *)(iVar10 + 0xc3a) != '\x01') {
      uVar8 = _rtw_read32(param_1,0x284);
      _rtw_write32(param_1,0x284,uVar8 | 0x40000);
      uVar8 = 100;
      do {
        uVar9 = _rtw_read32(param_1,0x284);
        if ((uVar9 & 0x20000) != 0) {
          if ((uVar8 & 0xff) != 0) {
            return 1;
          }
          break;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [HW_VAR_FIFO_CLEARN_UP] val=%x times:%d\n",&_LC0,&_LC0,0,uVar8);
        }
        rtw_yield_os();
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      if (rtw_drv_log_level < 4) {
        param_2 = 1;
      }
      else {
        printk("%s%sRTW: [HW_VAR_FIFO_CLEARN_UP] Stop RX DMA failed!\n",&_LC0,&_LC0);
        param_2 = 1;
      }
    }
    break;
  case 0x34:
    cVar1 = *(char *)(param_1 + 0x11ec);
    if (cVar1 == '\x01') {
      uVar5 = 0x4da;
    }
    else if (cVar1 == '\x02') {
      uVar5 = 0x4dc;
    }
    else {
      uVar5 = 0x4de;
      if (cVar1 != '\x03') {
        uVar5 = 0x4d8;
      }
    }
    _rtw_write8(param_1,uVar5,*(undefined1 *)(param_1 + 0x11ee));
    param_2 = 1;
    break;
  case 0x35:
    uVar5 = _rtw_read16(param_1,0x42a);
    _rtw_write16(param_1,0x42a,0x101);
    uVar6 = _rtw_get_current_time();
    uVar8 = 0;
    local_30 = 0;
    local_34 = 0;
    uVar11 = 0;
    uVar9 = 0;
    while (((uVar7 = _rtw_get_passing_time_ms(uVar6), uVar7 < 2000 &&
            (iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar10 != 1)) &&
           (iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar10 != 1))) {
      uVar8 = _rtw_read32(param_1,0x230);
      uVar9 = _rtw_read32(param_1,0x234);
      uVar11 = _rtw_read32(param_1,0x238);
      local_34 = _rtw_read32(param_1,0x23c);
      local_30 = _rtw_read32(param_1,0x240);
      if ((uVar8 & 0xfff) == (uVar8 & 0xfffffff) >> 0x10) {
        if ((uVar9 & 0xfff) == (uVar9 & 0xfffffff) >> 0x10) {
          if ((uVar11 & 0xfff) == (uVar11 & 0xfffffff) >> 0x10) {
            if ((local_34 & 0xfff) == (local_34 & 0xfffffff) >> 0x10) {
              if ((local_30 & 0xfff) == (local_30 & 0xfffffff) >> 0x10) {
                uVar6 = _rtw_get_passing_time_ms(uVar6);
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: [HW_VAR_CHECK_TXBUF] Empty in %d ms\n",&_LC0,&_LC0,uVar6);
                }
                goto LAB_000b2d0a;
              }
              rtw_msleep_os(10);
            }
            else {
              rtw_msleep_os(10);
            }
          }
          else {
            rtw_msleep_os(10);
          }
        }
        else {
          rtw_msleep_os(10);
        }
      }
      else {
        rtw_msleep_os(10);
      }
    }
    uVar6 = _rtw_get_passing_time_ms(uVar6);
    iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if ((iVar10 == 1) || (iVar10 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar10 == 1)) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [HW_VAR_CHECK_TXBUF] bDriverStopped or bSurpriseRemoved\n",&_LC0,&_LC0);
      }
    }
    else if ((3 < rtw_drv_log_level) &&
            (printk("%s%sRTW: [HW_VAR_CHECK_TXBUF] NOT empty in %d ms\n",&_LC0,&_LC0,uVar6),
            3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [HW_VAR_CHECK_TXBUF] 0x230=0x%08x 0x234=0x%08x 0x238=0x%08x 0x23c=0x%08x 0x240=0x%08x\n"
             ,&_LC0,&_LC0,uVar8,uVar9,uVar11,local_34,local_30);
    }
LAB_000b2d0a:
    _rtw_write16(param_1,0x42a,uVar5);
    param_2 = 1;
    break;
  case 0x3b:
    uVar8 = *param_3;
    if (uVar8 < 0x7f81) {
      _rtw_write8(param_1,0x652,(uVar8 + 0x7f & 0x7fff) >> 7);
      param_2 = 1;
    }
    else if (rtw_drv_log_level < 4) {
      param_2 = 1;
    }
    else {
      printk("%s%sRTW: %s(%s): [HW_VAR_NAV_UPPER] value(0x%08X us) is larger than (%d * 0xFF)!!!\n",
             &_LC0,&_LC0,"rtl8821c_sethwreg",*(undefined4 *)(param_1 + 0x46a4),uVar8,0x80);
      param_2 = 1;
    }
    break;
  case 0x44:
    if ((byte)*param_3 == 0) {
      FUN_000b1d7c(param_1,*(undefined1 *)(param_1 + 0x47db),8);
      param_2 = 1;
    }
    else {
      FUN_000b1d00(param_1,*(undefined1 *)(param_1 + 0x47db),0x1c);
      param_2 = 1;
    }
  }
  return param_2;
}
