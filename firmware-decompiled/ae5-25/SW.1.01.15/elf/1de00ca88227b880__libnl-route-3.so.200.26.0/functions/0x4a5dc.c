// 功能：实现 rtnl_route_read_table_names：查询、读取或获取所需数据；调用 __trans_list_clear、__nl_read_num_str_file，操作全局量 DAT_00072998、UNK_0004a5c1。
// 名称：rtnl_route_read_table_names
// 地址：0x4a5dc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_read_table_names(undefined4 param_1)

{
  __trans_list_clear(&DAT_00072998);
  __nl_read_num_str_file(param_1,&UNK_0004a5c1);
  return;
}
