// 功能：实现 rtnl_link_i2name：处理相关业务逻辑；调用 rtnl_link_get、strncpy、rtnl_link_put，根据条件分支处理，返回处理结果。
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
