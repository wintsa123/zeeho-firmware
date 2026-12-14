// 功能：实现 rtnl_link_info_ops_put：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_info_ops_put
// 地址：0x2f4a0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_info_ops_put(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  return;
}
