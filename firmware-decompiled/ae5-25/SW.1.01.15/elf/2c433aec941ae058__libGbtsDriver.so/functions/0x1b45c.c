// 功能：启动 auth_from_server_query。
// 名称：start_auth_from_server_query
// 地址：0x1b45c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 start_auth_from_server_query(void)

{
  int iVar1;

  DAT_001316b0 = 1;
  prctl(0xf,"start_auth_from_server_query");
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] not support server 0212%s","\n");
  }
  return 0;
}
