// 功能：功能未能确认；可见对 xprt_unregister、close 的调用。
// 名称：FUN_00019e78
// 地址：0x19e78
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019e78(undefined4 *param_1)

{
  xprt_unregister((SVCXPRT *)param_1[1]);
  (**(code **)(*(int *)(param_1[1] + 8) + 0x14))();
  close(param_1[2]);
  xdr_free((xdrproc_t)&DAT_000174a5,(char *)*param_1);
  free(param_1);
  return 0;
}
