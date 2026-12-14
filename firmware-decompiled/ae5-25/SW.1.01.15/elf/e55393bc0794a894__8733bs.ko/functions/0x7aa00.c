// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtw_scan_abort、rtw_join_abort_timeout、LeaveAllPowerSaveMode、rtw_disassoc_cmd、printk，使用字符串 "%s%sRTW: %s...call rtw_indicate_disconnect "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007aa00
// 地址：0x7aa00
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0007aa00(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x480);
  rtw_scan_abort(uVar1);
  rtw_join_abort_timeout(uVar1,300);
  LeaveAllPowerSaveMode(uVar1);
  rtw_disassoc_cmd(uVar1,500,2);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s...call rtw_indicate_disconnect\n",&_LC1,&_LC1,"_rtw_disconnect",param_4);
  }
  rtw_free_assoc_resources_cmd(uVar1,1,2);
  rtw_indicate_disconnect(uVar1,0,((*(byte *)(param_1 + 300) ^ 4) & 7) >> 2);
  _rtw_pwr_wakeup(uVar1,2000,"_rtw_disconnect");
  return 0;
}
