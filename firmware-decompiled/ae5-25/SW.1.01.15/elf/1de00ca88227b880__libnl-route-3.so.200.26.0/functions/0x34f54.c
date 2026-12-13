// 功能：功能未能确认；可见对 rtnl_link_alloc、rtnl_link_set_type 的调用。
// 名称：rtnl_link_ipgretap_alloc
// 地址：0x34f54
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_ipgretap_alloc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = rtnl_link_alloc();
  iVar3 = iVar1;
  if ((iVar1 != 0) && (iVar2 = rtnl_link_set_type(iVar1,"gretap"), iVar2 < 0)) {
    iVar3 = 0;
    rtnl_link_put(iVar1);
  }
  return iVar3;
}
