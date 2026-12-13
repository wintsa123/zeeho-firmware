// 功能：功能未能确认；可见对 nl_object_get 的调用。
// 名称：rtnl_addr_get_link
// 地址：0x28abc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_addr_get_link(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    nl_object_get();
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
  }
  return uVar1;
}
