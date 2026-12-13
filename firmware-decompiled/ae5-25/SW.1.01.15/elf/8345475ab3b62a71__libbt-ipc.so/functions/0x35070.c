// 功能：调用 strcpy 复制字符串。
// 名称：BTSrv_setLocalPin
// 地址：0x35070
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_setLocalPin(char *param_1)

{
  int iVar1;

  bw_debug("[IF]\t","%s,%s","BTSrv_setLocalPin",param_1);
  iVar1 = app_get_database();
  strcpy((char *)(iVar1 + 0x62),param_1);
  return 0;
}
