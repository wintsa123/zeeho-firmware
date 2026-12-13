// 功能：功能未能确认；可见对 nlmsg_alloc_simple、rtnl_route_build_msg 的调用。
// 名称：rtnl_route_build_add_request
// 地址：0x48438
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_route_build_add_request(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = nlmsg_alloc_simple(0x18,param_2 | 0x400);
  if (iVar1 == 0) {
    iVar1 = -5;
  }
  else {
    iVar2 = rtnl_route_build_msg(iVar1,param_1);
    if (iVar2 < 0) {
      nlmsg_free(iVar1);
      return iVar2;
    }
    *param_3 = iVar1;
    iVar1 = 0;
  }
  return iVar1;
}
