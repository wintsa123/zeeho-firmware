// 功能：功能未能确认；可见对 rtnl_link_put 的调用。
// 名称：rtnl_link_veth_release
// 地址：0x3c3f0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_veth_release(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x37c);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x37c) = 0;
    *(undefined4 *)(iVar1 + 0x37c) = 0;
    rtnl_link_put();
  }
  rtnl_link_put(param_1);
  return;
}
