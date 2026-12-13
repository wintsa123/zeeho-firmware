// 功能：功能未能确认；可见对 printk、halrf_init_debug_setting 的调用。
// 名称：halrf_init
// 地址：0xebcc2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)(param_1 + 0x718) < 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] HALRF_Init\n",&_LC10,&_LC10,rtw_drv_log_level,param_4);
  }
  *(undefined1 *)(param_1 + 0x704) = 0;
  halrf_init_debug_setting(param_1);
  halrf_set_rfsupportability(param_1);
  halrf_dack_trigger(param_1,0);
  phydm_config_new_kfree(param_1);
  return;
}
