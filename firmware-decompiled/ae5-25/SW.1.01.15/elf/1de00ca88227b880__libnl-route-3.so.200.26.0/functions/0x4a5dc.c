// 功能：功能未能确认；可见对 __trans_list_clear、__nl_read_num_str_file 的调用。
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
