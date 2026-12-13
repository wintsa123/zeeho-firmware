// 功能：功能未能确认；可见对 omac1_aes_128、printk 的调用。
// 名称：_bip_ccmp_protect
// 地址：0x6790c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_bip_ccmp_protect(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0x10) {
    iVar2 = omac1_aes_128(param_1,param_3,param_4,param_5);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else if (rtw_drv_log_level < 2) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s : omac1_aes_128 fail!",&_LC0,&_LC0,"_bip_ccmp_protect");
      uVar1 = 0;
    }
  }
  else if (param_2 == 0x20) {
    iVar2 = omac1_aes_256();
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else if (rtw_drv_log_level < 2) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s : omac1_aes_256 fail!",&_LC0,&_LC0,"_bip_ccmp_protect");
      uVar1 = 0;
    }
  }
  else if (rtw_drv_log_level < 2) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: ERROR %s : key_len not match!",&_LC0,&_LC0,"_bip_ccmp_protect");
    uVar1 = 0;
  }
  return uVar1;
}
