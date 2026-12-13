// 功能：功能未能确认；可见对 printk、dump_mi_status 的调用。
// 名称：dump_dvobj_mi_status
// 地址：0x3cbf8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_dvobj_mi_status(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: \n[ %s ] call %s\n",&_LC0,&_LC0,param_2,"dump_dvobj_mi_status");
  }
  dump_mi_status(param_1,*(undefined4 *)(param_3 + 0x14));
  return;
}
