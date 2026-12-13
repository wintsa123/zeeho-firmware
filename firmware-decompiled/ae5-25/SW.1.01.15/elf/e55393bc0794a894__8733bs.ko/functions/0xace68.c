// 功能：功能未能确认；可见对 rtw_halmac_self_verify、printk 的调用。
// 名称：rtl8733b_mac_verify
// 地址：0xace68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8733b_mac_verify(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtw_halmac_self_verify(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 4) {
      uVar2 = 1;
    }
    else {
      printk("%s%sRTW: %s successful\n",&_LC1,&_LC1,"rtl8733b_mac_verify",param_4);
      uVar2 = 1;
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar2 = 0;
  }
  else {
    printk("%s%sRTW: %s fail\n",&_LC1,&_LC1,"rtl8733b_mac_verify",param_4);
    uVar2 = 0;
  }
  return uVar2;
}
