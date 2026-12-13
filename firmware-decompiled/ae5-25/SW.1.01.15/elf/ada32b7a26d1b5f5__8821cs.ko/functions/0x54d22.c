// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_ap_b2u_flags
// 地址：0x54d22
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_ap_b2u_flags(int param_1,int param_2)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %4s %4s\n",&_LC2,&_LC2,&_LC124,&_LC126);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: 0x%02x 0x%02x\n",&_LC2,&_LC2,*(undefined1 *)(param_2 + 0x4861),
               *(undefined1 *)(param_2 + 0x4862));
      }
    }
  }
  else {
    seq_printf(param_1,"%4s %4s\n",&_LC124,&_LC126);
    seq_printf(param_1,"0x%02x 0x%02x\n",*(undefined1 *)(param_2 + 0x4861),
               *(undefined1 *)(param_2 + 0x4862));
  }
  return;
}
