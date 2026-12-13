// 功能：功能未能确认；可见对 getenv、strlen 的调用。
// 名称：pfc_get_cust_version_string_len
// 地址：0x20cac
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_get_cust_version_string_len() */

void spplfctrl::PlatformControl::pfc_get_cust_version_string_len(void)

{
  char *__s;

  __s = getenv("SP_CONFIG_MODEL_CUSTOMER_VERSION");
  if (__s == (char *)0x0) {
    return;
  }
  strlen(__s);
  return;
}
