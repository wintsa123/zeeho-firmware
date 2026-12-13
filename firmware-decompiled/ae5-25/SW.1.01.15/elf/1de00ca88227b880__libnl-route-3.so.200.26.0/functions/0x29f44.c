// 功能：功能未能确认；可见对 rtnl_cls_build_change_request、nl_send_sync 的调用。
// 名称：rtnl_cls_change
// 地址：0x29f44
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_cls_change(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;

  iVar1 = rtnl_cls_build_change_request(param_2,param_3,&local_c);
  if (-1 < iVar1) {
    nl_send_sync(param_1,local_c);
  }
  return;
}
