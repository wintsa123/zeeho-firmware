// 功能：功能未能确认；可见对 rtnl_ematch_data 的调用。
// 名称：rtnl_ematch_text_get_from_layer
// 地址：0x2bae0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

byte rtnl_ematch_text_get_from_layer(void)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  return *(byte *)(iVar1 + 0x16) & 0xf;
}
