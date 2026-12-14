// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __nss_database_lookup2、__nss_lookup_function，使用字符串 "group_compat"，并访问全局量 DAT_00013bdc，根据条件分支处理。
// 名称：FUN_00010da8
// 地址：0x10da8
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00010da8(void)

{
  int iVar1;

  iVar1 = __nss_database_lookup2("group_compat",0,&DAT_00013bdc,&DAT_00025194);
  if (iVar1 < 0) {
    return;
  }
  DAT_00025198 = __nss_lookup_function(DAT_00025194,"setgrent");
  DAT_0002519c = __nss_lookup_function(DAT_00025194,"getgrnam_r");
  DAT_000251a0 = __nss_lookup_function(DAT_00025194,"getgrgid_r");
  DAT_000251a4 = __nss_lookup_function(DAT_00025194,"getgrent_r");
  DAT_000251a8 = __nss_lookup_function(DAT_00025194,"endgrent");
  return;
}
