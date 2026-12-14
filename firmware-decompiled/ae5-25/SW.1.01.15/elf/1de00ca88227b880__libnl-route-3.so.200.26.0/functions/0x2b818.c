// 功能：实现 rtnl_ematch_meta_set_rvalue：设置、写入或发送数据；调用 rtnl_ematch_data，读写参数对象字段。
// 名称：rtnl_ematch_meta_set_rvalue
// 地址：0x2b818
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_meta_set_rvalue(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  *(undefined4 *)(iVar1 + 4) = param_2;
  return;
}
