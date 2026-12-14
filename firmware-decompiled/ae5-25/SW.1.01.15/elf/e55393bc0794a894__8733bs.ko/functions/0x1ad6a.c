// 功能：实现 proc_get_scan_abort：处理异常、断言或终止执行流程；调用 rtw_scan_abort_timeout、printk、seq_printf，使用字符串 "%s%sRTW: %u "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_scan_abort
// 地址：0x1ad6a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_scan_abort(int param_1)

{
  undefined4 uVar1;

  uVar1 = rtw_scan_abort_timeout(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x480),10000);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %u\n",&_LC1,&_LC1,uVar1);
    }
  }
  else {
    seq_printf(param_1,&_LC355,uVar1);
  }
  return 0;
}
