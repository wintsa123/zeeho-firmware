// 功能：功能未能确认；可见对 rtnl_ematch_data 的调用。
// 名称：rtnl_ematch_text_set_from
// 地址：0x2babc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_text_set_from(undefined4 param_1,byte param_2,undefined2 param_3)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  *(undefined2 *)(iVar1 + 0x10) = param_3;
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf0 | param_2 & 0xf;
  return;
}
