// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：dump_country_list
// 地址：0x49184
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_country_list(int param_1)

{
  int iVar1;
  byte local_1a;
  byte local_19;

  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s ",&_LC1,&_LC1,&_LC37);
    }
  }
  else {
    seq_printf(param_1,&_LC39,&_LC37);
  }
  local_1a = 0x41;
  do {
    local_19 = 0x41;
    do {
      iVar1 = rtw_get_chplan_from_country(&local_1a,0);
      if (iVar1 != 0) {
        if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk(&_LC40,local_1a,local_19);
          }
        }
        else {
          seq_printf(param_1,"%c%c ",local_1a,local_19);
        }
      }
      local_19 = local_19 + 1;
    } while (local_19 < 0x5b);
    local_1a = local_1a + 1;
  } while (local_1a < 0x5b);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk(&_LC36);
    }
  }
  else {
    seq_printf(param_1,&_LC35);
  }
  return;
}
