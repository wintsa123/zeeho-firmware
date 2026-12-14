// 功能：实现 rtnl_ematch_meta_set_operand：设置、写入或发送数据；调用 rtnl_ematch_data，读写参数对象字段。
// 名称：rtnl_ematch_meta_set_operand
// 地址：0x2b824
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_meta_set_operand(undefined4 param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = rtnl_ematch_data();
  *(undefined1 *)(iVar1 + 8) = param_2;
  return;
}
