// 功能：实现 nla_total_size：检查条件或比较数据并返回判断结果；调用 nla_attr_size，返回处理结果。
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
