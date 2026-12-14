// 功能：实现 rtw_ht_mcsset_to_nss：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s,%d, warning! supp_mcs_set is zero…"，根据条件分支处理，返回处理结果。
// 名称：rtw_ht_mcsset_to_nss
// 地址：0x25fe0
// 组件：8733bs.ko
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
