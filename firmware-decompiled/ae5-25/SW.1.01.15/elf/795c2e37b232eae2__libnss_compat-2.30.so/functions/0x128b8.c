// 功能：功能未能确认；可见对 __nss_database_lookup2、__nss_lookup_function 的调用。
// 名称：FUN_000128b8
// 地址：0x128b8
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000128b8(void)

{
  int iVar1;

  iVar1 = __nss_database_lookup2("shadow_compat","passwd_compat",&DAT_00013bdc,&DAT_000251f8);
  if (iVar1 < 0) {
    return;
  }
  DAT_000251f4 = __nss_lookup_function(DAT_000251f8,"setspent");
  DAT_000251fc = __nss_lookup_function(DAT_000251f8,"getspnam_r");
  DAT_00025200 = __nss_lookup_function(DAT_000251f8,"getspent_r");
  DAT_00025204 = __nss_lookup_function(DAT_000251f8,"endspent");
  return;
}
