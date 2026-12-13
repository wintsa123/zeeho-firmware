// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_sec_cam_map
// 地址：0x3e1b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_sec_cam_map(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: 0x%08x\n",&_LC2,&_LC2,*param_2,param_4);
    }
  }
  else {
    seq_printf(param_1,"0x%08x\n",*param_2);
  }
  return;
}
