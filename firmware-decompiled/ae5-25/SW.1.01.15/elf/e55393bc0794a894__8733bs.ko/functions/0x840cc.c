// 功能：实现 proc_get_scan_interval_thr：解析输入并执行相应处理流程；调用 printk、seq_printf，使用字符串 "%s%sRTW: scan interval threshold = %u ms "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_scan_interval_thr
// 地址：0x840cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_scan_interval_thr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: scan interval threshold = %u ms\n",&_LC1,&_LC1,
             *(undefined4 *)(iVar1 + 0x2f84),param_4);
    }
  }
  else {
    seq_printf(param_1,"scan interval threshold = %u ms\n",*(undefined4 *)(iVar1 + 0x2f84));
  }
  return 0;
}
