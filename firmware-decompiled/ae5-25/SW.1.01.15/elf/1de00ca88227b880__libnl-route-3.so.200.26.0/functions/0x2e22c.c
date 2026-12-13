// 功能：功能未能确认；可见对 rtnl_link_get、strncpy 的调用。
// 名称：rtnl_link_i2name
// 地址：0x2e22c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * rtnl_link_i2name(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;

  iVar1 = rtnl_link_get();
  pcVar2 = (char *)0x0;
  if (iVar1 != 0) {
    strncpy(param_3,(char *)(iVar1 + 0x28),param_4 - 1);
    rtnl_link_put(iVar1);
    pcVar2 = param_3;
  }
  return pcVar2;
}
