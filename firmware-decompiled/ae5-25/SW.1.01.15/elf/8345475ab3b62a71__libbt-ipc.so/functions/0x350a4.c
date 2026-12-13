// 功能：功能未能确认；可见对 bw_debug、app_get_database 的调用。
// 名称：BTSrv_getLocalPin
// 地址：0x350a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_getLocalPin(void *param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;

  bw_debug("[IF]\t","%s","BTSrv_getLocalPin",param_4,param_4);
  iVar1 = app_get_database();
  sVar2 = strlen((char *)(iVar1 + 0x62));
  if (sVar2 < param_2) {
    iVar1 = app_get_database();
    param_2 = strlen((char *)(iVar1 + 0x62));
  }
  iVar1 = app_get_database();
  memcpy(param_1,(void *)(iVar1 + 0x62),param_2);
  return 0;
}
