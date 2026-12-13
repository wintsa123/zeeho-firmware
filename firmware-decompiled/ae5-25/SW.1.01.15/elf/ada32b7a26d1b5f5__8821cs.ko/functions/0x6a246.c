// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// 名称：rtw_regsty_load_alpha2
// 地址：0x6a246
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_regsty_load_alpha2(int param_1)

{
  char *__s1;
  size_t sVar1;
  int iVar2;

  __s1 = rtw_country_code;
  sVar1 = strlen(rtw_country_code);
  if ((sVar1 == 2) &&
     ((iVar2 = strncmp(__s1,"00",2), iVar2 == 0 ||
      ((iVar2 = is_alpha(*__s1), iVar2 != 0 && (iVar2 = is_alpha(rtw_country_code[1]), iVar2 != 0)))
      ))) {
    _rtw_memcpy(param_1 + 0x432,rtw_country_code,2);
  }
  else {
    if ((rtw_country_code != (char *)&rtw_country_unspecified) && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR %s discard rtw_country_code not in alpha2 or \"%s\"\n",&_LC0,&_LC0,
             "rtw_regsty_load_alpha2",&_LC21);
    }
    _rtw_memcpy(param_1 + 0x432,&_LC23,2);
  }
  return;
}
