// 功能：功能未能确认；可见对 send_beacon、printk 的调用。
// 名称：tx_beacon_hdl
// 地址：0x3aafc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 tx_beacon_hdl(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = send_beacon();
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 4) {
      uVar2 = 4;
    }
    else {
      printk("%s%sRTW: issue_beacon, fail!\n",&_LC1,&_LC1);
      uVar2 = 4;
    }
  }
  else {
    chk_bmc_sleepq_hdl(param_1,0);
    uVar2 = 0;
  }
  return uVar2;
}
