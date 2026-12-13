// 功能：功能未能确认；可见对 printk 的调用。
// 名称：issue_addba_req
// 地址：0x34b72
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void issue_addba_req(int param_1,undefined1 *param_2,undefined4 param_3)

{
  FUN_00031936();
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%02x tid=%u\n",&_LC1,&_LC1,"issue_addba_req"
           ,*(undefined4 *)(param_1 + 0x463c),*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
           param_2[5],param_3);
  }
  return;
}
