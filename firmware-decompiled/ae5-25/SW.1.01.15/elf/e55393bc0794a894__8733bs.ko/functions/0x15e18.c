// 功能：实现 rtw_calculate_bip_mic：处理相关业务逻辑；调用 _bip_ccmp_protect、printk、_bip_gcmp_protect，使用字符串 "%s%sRTW: ERROR %s : _bip_ccmp_protect(128) fa…"，根据条件分支处理。
// 名称：rtw_calculate_bip_mic
// 地址：0x15e18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_calculate_bip_mic
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0x20) {
    iVar1 = _bip_ccmp_protect(param_4,0x10,param_5,param_6,param_7);
    if (iVar1 == 0) {
      uVar2 = 0;
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s : _bip_ccmp_protect(128) fail!",&_LC2,&_LC2,
               "rtw_calculate_bip_mic");
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else if (param_1 == 0x23) {
    iVar1 = _bip_ccmp_protect(param_4,0x20,param_5,param_6,param_7);
    if (iVar1 == 0) {
      uVar2 = 0;
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s : _bip_ccmp_protect(256) fail!",&_LC2,&_LC2,
               "rtw_calculate_bip_mic");
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else if (param_1 == 0x21) {
    iVar1 = _bip_gcmp_protect(param_2,param_3,param_4,0x10,param_5,param_6,param_7);
    if (iVar1 == 0) {
      uVar2 = 0;
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s : _bip_gcmp_protect(128) fail!",&_LC2,&_LC2,
               "rtw_calculate_bip_mic");
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else if (param_1 == 0x22) {
    iVar1 = _bip_gcmp_protect(param_2,param_3,param_4,0x20,param_5,param_6,param_7);
    if (iVar1 == 0) {
      uVar2 = 0;
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s : _bip_gcmp_protect(256) fail!",&_LC2,&_LC2,
               "rtw_calculate_bip_mic");
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar2 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s : unsupport dot11wCipher !\n",&_LC2,&_LC2,"rtw_calculate_bip_mic");
    uVar2 = 0;
  }
  return uVar2;
}
