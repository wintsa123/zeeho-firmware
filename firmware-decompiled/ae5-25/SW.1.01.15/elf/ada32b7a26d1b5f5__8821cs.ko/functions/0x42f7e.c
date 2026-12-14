// 功能：实现 rtw_build_vht_cap_ie：处理相关业务逻辑；调用 _rtw_memset、rtw_hal_get_def_var、printk、hal_chk_bw_cap、_rtw_memcpy，使用字符串 "%s%sRTW: %s, Available RX buf size = %d bytes…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_build_vht_cap_ie
// 地址：0x42f7e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_build_vht_cap_ie(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int local_24;
  int local_20;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  _rtw_memset(param_1 + 0x5d4,0,0x20);
  rtw_hal_get_def_var(param_1,4,&local_20);
  rtw_hal_get_def_var(param_1,3,&local_24);
  if (4 < rtw_drv_log_level) {
    printk("%s%sRTW: %s, Available RX buf size = %d bytes\n",&_LC2,&_LC2,"rtw_build_vht_cap_ie",
           local_24 - local_20);
  }
  uVar4 = local_24 - local_20;
  if (uVar4 < 0x2cbe) {
    if (uVar4 < 0x1f37) {
      if (uVar4 < 0xf37) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR [VHT] Error!! Available RX buf size < 3895 bytes\n",&_LC2,&_LC2);
        }
      }
      else {
        *(byte *)(param_1 + 0x5d4) = *(byte *)(param_1 + 0x5d4) & 0xfc;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [VHT] Declare supporting MAX MPDU len = 3895 bytes\n",&_LC2,&_LC2);
        }
      }
    }
    else {
      *(byte *)(param_1 + 0x5d4) = *(byte *)(param_1 + 0x5d4) & 0xfc | 1;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [VHT] Declare supporting MAX MPDU len = 7991 bytes\n",&_LC2,&_LC2);
      }
    }
  }
  else {
    *(byte *)(param_1 + 0x5d4) = *(byte *)(param_1 + 0x5d4) & 0xfc | 2;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting MAX MPDU len = 11454 bytes\n",&_LC2,&_LC2);
    }
  }
  iVar2 = hal_chk_bw_cap(param_1,0x20);
  if ((iVar2 == 0) || (*(byte *)(param_1 + 0x2eb9) < 0x30)) {
    *(byte *)(param_1 + 0x5d4) = *(byte *)(param_1 + 0x5d4) & 0xf3;
  }
  else {
    iVar2 = hal_chk_bw_cap(param_1,0x40);
    if ((iVar2 == 0) || (*(byte *)(param_1 + 0x2eb9) < 0x40)) {
      *(byte *)(param_1 + 0x5d4) = *(byte *)(param_1 + 0x5d4) & 0xf3 | 4;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [VHT] Declare supporting 160MHz\n",&_LC2,&_LC2);
      }
    }
    else {
      *(byte *)(param_1 + 0x5d4) = *(byte *)(param_1 + 0x5d4) & 0xf3 | 8;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [VHT] Declare supporting 160MHz and 80+80MHz\n",&_LC2,&_LC2);
      }
    }
  }
  if ((*(byte *)(param_1 + 0x5be) & 1) != 0) {
    *(byte *)(param_1 + 0x5d4) = *(byte *)(param_1 + 0x5d4) | 0x10;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting RX LDPC\n",&_LC2,&_LC2);
    }
  }
  bVar3 = *(byte *)(param_1 + 0x5d4) & 0xdf;
  if (*(char *)(param_1 + 0x5c7) == '\0') {
    *(byte *)(param_1 + 0x5d4) = bVar3;
  }
  else {
    *(byte *)(param_1 + 0x5d4) = bVar3 | 0x20;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting SGI 80MHz\n",&_LC2,&_LC2);
    }
  }
  bVar3 = *(byte *)(param_1 + 0x5d4) & 0xbf;
  if (*(char *)(param_1 + 0x5c8) == '\0') {
    *(byte *)(param_1 + 0x5d4) = bVar3;
  }
  else {
    *(byte *)(param_1 + 0x5d4) = bVar3 | 0x40;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting SGI 160MHz and 80+80MHz\n",&_LC2,&_LC2);
    }
  }
  if ((*(byte *)(param_1 + 0x5bf) & 2) != 0) {
    *(byte *)(param_1 + 0x5d4) = *(byte *)(param_1 + 0x5d4) | 0x80;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting TX STBC\n",&_LC2,&_LC2);
    }
  }
  if ((*(byte *)(param_1 + 0x5bf) & 1) != 0) {
    *(byte *)(param_1 + 0x5d5) = *(byte *)(param_1 + 0x5d5) & 0xf8 | *(byte *)(param_1 + 0x5c0) & 7;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting %uSS RX STBC\n",&_LC2,&_LC2);
    }
  }
  if (*(char *)(param_1 + 0x5cd) != '\0') {
    *(byte *)(param_1 + 0x5d6) = *(byte *)(param_1 + 0x5d6) | 0x20;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting VHT TXOP power save\n",&_LC2,&_LC2);
    }
  }
  if (*(char *)(param_1 + 0x5ce) != '\0') {
    *(byte *)(param_1 + 0x5d6) = *(byte *)(param_1 + 0x5d6) | 0x40;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting VHT variant HT Control\n",&_LC2,&_LC2);
    }
  }
  *(ushort *)(param_1 + 0x5d6) =
       *(ushort *)(param_1 + 0x5d6) & 0xfc7f | (*(byte *)(param_1 + 0x5c9) & 7) << 7;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [VHT] Declare supporting RX A-MPDU Length Exponent = %u\n",&_LC2,&_LC2);
  }
  if (*(char *)(param_1 + 0x5cf) != '\0') {
    *(byte *)(param_1 + 0x5d7) = *(byte *)(param_1 + 0x5d7) & 0xf3 | 4;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting link adaptation using VHT variant HT Control\n",
             &_LC2,&_LC2);
    }
  }
  if (*(char *)(param_1 + 0x5d1) != '\0') {
    *(byte *)(param_1 + 0x5d7) = *(byte *)(param_1 + 0x5d7) | 0x10;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting RX Antenna Pattern Consistency\n",&_LC2,&_LC2);
    }
  }
  if (*(char *)(param_1 + 0x5d0) != '\0') {
    *(byte *)(param_1 + 0x5d7) = *(byte *)(param_1 + 0x5d7) | 0x20;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Declare supporting TX Antenna Pattern Consistency\n",&_LC2,&_LC2);
    }
  }
  *(byte *)(param_1 + 0x5d7) = *(byte *)(param_1 + 0x5d7) & 0x3f | *(char *)(param_1 + 0x5d2) << 6;
  _rtw_memcpy(param_1 + 0x5d8,param_1 + 0x5cb,2);
  _rtw_memcpy(param_1 + 0x5dc,param_1 + 0x5cb,2);
  iVar2 = hal_largest_bw(param_1,*(byte *)(param_1 + 0x2eb9) >> 4);
  uVar1 = (ushort)((*(ushort *)
                     (&VHT_MCS_DATA_RATE +
                     ((uint)*(byte *)(param_1 + 0x5c7) * 0x28 + iVar2 * 0x50 +
                     (*(byte *)(param_1 + 0x5ca) - 0xa0 & 0x3f)) * 2) + 1 & 0x3fff) >> 1);
  *(ushort *)(param_1 + 0x5da) = *(ushort *)(param_1 + 0x5da) & 0xe000 | uVar1;
  *(ushort *)(param_1 + 0x5de) = uVar1 | *(ushort *)(param_1 + 0x5de) & 0xe000;
  rtw_set_ie(param_2,0xbf,0xc,param_1 + 0x5d4,local_1c);
  return local_1c[0];
}
