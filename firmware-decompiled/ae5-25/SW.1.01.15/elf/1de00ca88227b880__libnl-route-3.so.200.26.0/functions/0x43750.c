// 功能：功能未能确认；可见对 free 的调用。
// 名称：rtnl_pktloc_put
// 地址：0x43750
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_pktloc_put(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = param_1[4];
  param_1[4] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    free((void *)*param_1);
    free(param_1);
    return;
  }
  return;
}
