// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：FUN_00044c72
// 地址：0x44c72
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00044c72(int param_1)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %-5s %-4s %-7s ch_list\n",&_LC0,&_LC0,"class",&_LC5,&_LC4);
    }
  }
  else {
    seq_printf(param_1,"%-5s %-4s %-7s ch_list\n","class",&_LC5,&_LC4);
  }
  return;
}
