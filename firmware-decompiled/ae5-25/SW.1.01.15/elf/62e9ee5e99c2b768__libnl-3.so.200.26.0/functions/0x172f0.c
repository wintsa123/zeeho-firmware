// 功能：功能未能确认；可见对 nla_attr_size 的调用。
// 名称：nla_total_size
// 地址：0x172f0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nla_total_size(void)

{
  int iVar1;

  iVar1 = nla_attr_size();
  return iVar1 + 3U & 0xfffffffc;
}
