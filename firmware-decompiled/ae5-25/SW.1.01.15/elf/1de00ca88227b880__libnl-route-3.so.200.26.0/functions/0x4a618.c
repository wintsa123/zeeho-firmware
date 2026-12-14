// 功能：实现 rtnl_route_read_protocol_names：查询、读取或获取所需数据；调用 __trans_list_clear、__nl_read_num_str_file，操作全局量 DAT_000729a0、UNK_0004a5cd。
// 名称：rtnl_route_read_protocol_names
// 地址：0x4a618
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_read_protocol_names(undefined4 param_1)

{
  __trans_list_clear(&DAT_000729a0);
  __nl_read_num_str_file(param_1,&UNK_0004a5cd);
  return;
}
