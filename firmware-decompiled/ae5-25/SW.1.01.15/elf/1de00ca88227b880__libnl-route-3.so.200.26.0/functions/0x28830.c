// 功能：实现 rtnl_addr_get_label：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_addr_get_label
// 地址：0x28830
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_addr_get_label(int param_1)

{
  if ((*(uint *)(param_1 + 0x20) & 0x20) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0x58;
  }
  return param_1;
}
