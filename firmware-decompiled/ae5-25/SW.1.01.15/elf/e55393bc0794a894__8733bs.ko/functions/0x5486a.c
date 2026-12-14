// 功能：实现 dump_ap_b2u_flags：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: %4s %4s "，根据条件分支处理，读写参数对象字段。
// 名称：dump_ap_b2u_flags
// 地址：0x5486a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_ap_b2u_flags(int param_1,int param_2)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %4s %4s\n",&_LC2,&_LC2,&_LC121,&_LC123);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: 0x%02x 0x%02x\n",&_LC2,&_LC2,*(undefined1 *)(param_2 + 0x47f9),
               *(undefined1 *)(param_2 + 0x47fa));
      }
    }
  }
  else {
    seq_printf(param_1,"%4s %4s\n",&_LC121,&_LC123);
    seq_printf(param_1,"0x%02x 0x%02x\n",*(undefined1 *)(param_2 + 0x47f9),
               *(undefined1 *)(param_2 + 0x47fa));
  }
  return;
}
