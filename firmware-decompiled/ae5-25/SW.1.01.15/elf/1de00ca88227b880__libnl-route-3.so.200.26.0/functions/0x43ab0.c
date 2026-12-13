// 功能：功能未能确认；可见对 nl_object_alloc 的调用。
// 名称：rtnl_qdisc_alloc
// 地址：0x43ab0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_qdisc_alloc(void)

{
  int iVar1;

  iVar1 = nl_object_alloc(&DAT_00072124);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 200) = 0;
  }
  return;
}
