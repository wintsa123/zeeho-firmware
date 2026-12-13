// 功能：功能未能确认；可见对 printk 的调用。
// 名称：rtw_ht_mcsset_to_nss
// 地址：0x25ea8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ht_mcsset_to_nss(char *param_1)

{
  if (param_1[3] != '\0') {
    return 4;
  }
  if (param_1[2] != '\0') {
    return 3;
  }
  if (param_1[1] != '\0') {
    return 2;
  }
  if (*param_1 != '\0') {
    return 1;
  }
  if (rtw_drv_log_level < 4) {
    return 1;
  }
  printk("%s%sRTW: %s,%d, warning! supp_mcs_set is zero\n",&_LC2,&_LC2,"rtw_ht_mcsset_to_nss",0xc4f)
  ;
  return 1;
}
