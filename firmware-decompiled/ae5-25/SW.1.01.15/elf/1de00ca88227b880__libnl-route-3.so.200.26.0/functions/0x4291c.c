// 功能：功能未能确认；可见对 nl_object_get 的调用。
// 名称：rtnl_netconf_get_by_idx
// 地址：0x4291c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int * rtnl_netconf_get_by_idx(int *param_1,int param_2,int param_3)

{
  int *piVar1;

  if (param_3 == 0 || param_2 == 0) {
    return (int *)0x0;
  }
  if ((param_1[8] != 0x72034) || (piVar1 = (int *)*param_1, param_1 == piVar1)) {
    return (int *)0x0;
  }
  while ((param_3 != piVar1[8] || (param_2 != piVar1[7]))) {
    piVar1 = (int *)*piVar1;
    if (param_1 == piVar1) {
      return (int *)0x0;
    }
  }
  nl_object_get();
  return piVar1 + -3;
}
