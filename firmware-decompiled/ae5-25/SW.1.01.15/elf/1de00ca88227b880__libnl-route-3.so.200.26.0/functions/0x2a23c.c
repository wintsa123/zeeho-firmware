// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_basic_get_ematch
// 地址：0x2a23c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_basic_get_ematch(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_tc_data();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
