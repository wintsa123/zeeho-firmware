// 功能：实现 rtnl_link_vf_set_rss_query_en：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x100。
// 名称：rtnl_link_vf_set_rss_query_en
// 地址：0x3b590
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vf_set_rss_query_en(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x100;
  return;
}
