// 功能：功能未能确认；可见对 printk、odm_get_bb_reg 的调用。
// 名称：_iqk_switch_rf_path_8733b
// 地址：0x101c5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _iqk_switch_rf_path_8733b(int param_1)

{
  char cVar1;

  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK] ======>%s\n",&_LC7,&_LC7,"_iqk_switch_rf_path_8733b");
  }
  cVar1 = odm_get_bb_reg(param_1,0x1884,0x100000);
  return cVar1 != '\0';
}
