// 功能：功能未能确认；可见对 rtnl_ematch_data 的调用。
// 名称：rtnl_ematch_nbyte_get_len
// 地址：0x2b980
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

ushort rtnl_ematch_nbyte_get_len(void)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  return *(ushort *)(iVar1 + 2) & 0xfff;
}
