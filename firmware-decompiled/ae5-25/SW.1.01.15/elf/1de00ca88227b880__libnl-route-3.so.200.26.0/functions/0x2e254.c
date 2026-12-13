// 功能：功能未能确认；可见对 rtnl_link_get_by_name、rtnl_link_put 的调用。
// 名称：rtnl_link_name2i
// 地址：0x2e254
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_name2i(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_link_get_by_name();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x40);
    rtnl_link_put();
  }
  return uVar2;
}
