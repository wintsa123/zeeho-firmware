// 功能：功能未能确认；可见对 rtnl_link_veth_alloc、rtnl_link_set_name 的调用。
// 名称：rtnl_link_veth_add
// 地址：0x3c434
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_veth_add(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_link_veth_alloc();
  if (iVar1 == 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x37c);
    if (param_2 != 0) {
      rtnl_link_set_name(iVar1,param_2);
    }
    if (param_3 != 0) {
      rtnl_link_set_name(uVar2,param_3);
    }
    rtnl_link_set_ns_pid(uVar2,param_4);
    uVar2 = rtnl_link_add(param_1,iVar1,0x600);
    rtnl_link_put(iVar1);
  }
  return uVar2;
}
