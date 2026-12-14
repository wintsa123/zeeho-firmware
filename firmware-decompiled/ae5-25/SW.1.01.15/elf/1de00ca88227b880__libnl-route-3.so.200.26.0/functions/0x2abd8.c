// 功能：实现 rtnl_ematch_set_kind：设置、写入或发送数据；调用 rtnl_ematch_lookup_ops、rtnl_ematch_set_ops，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_ematch_set_kind
// 地址：0x2abd8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_ematch_set_kind(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(short *)(param_1 + 2) != 0) {
    return 0xfffffffa;
  }
  *(short *)(param_1 + 2) = (short)param_2;
  iVar1 = rtnl_ematch_lookup_ops(param_2);
  if (iVar1 != 0) {
    rtnl_ematch_set_ops(param_1,iVar1);
  }
  return 0;
}
