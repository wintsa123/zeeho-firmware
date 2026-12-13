// 功能：功能未能确认；可见对 xdr_free 的调用。
// 名称：__free_fdresult
// 地址：0x14adc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void __free_fdresult(fd_result *param_1)

{
  if (param_1 == (fd_result *)0x0) {
    return;
  }
  xdr_free(FUN_00017974 + 1,(char *)param_1);
  free(param_1);
  return;
}
