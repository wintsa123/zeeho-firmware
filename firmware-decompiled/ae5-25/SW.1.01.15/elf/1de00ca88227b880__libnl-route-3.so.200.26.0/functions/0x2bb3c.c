// 功能：功能未能确认；可见对 rtnl_ematch_data 的调用。
// 名称：rtnl_ematch_text_get_pattern
// 地址：0x2bb3c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_ematch_text_get_pattern(void)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  return *(undefined4 *)(iVar1 + 0x18);
}
