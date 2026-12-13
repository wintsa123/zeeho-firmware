// 功能：功能未能确认；可见对 bw_debug、get_global_config 的调用。
// 名称：BTSrv_getVersion
// 地址：0x35964
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_getVersion(void *param_1,uint param_2)

{
  char *param2;
  size_t sVar1;
  char local_98 [132];

  bw_debug("[IF]\t","%s","BTSrv_getVersion");
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  param2 = (char *)get_global_config(2);
  sprintf(local_98,"%s,V%u.%u.%u",param2,6,2,8);
  sVar1 = strlen(local_98);
  if (sVar1 <= param_2) {
    param_2 = sVar1;
  }
  memcpy(param_1,local_98,param_2);
  return 0;
}
