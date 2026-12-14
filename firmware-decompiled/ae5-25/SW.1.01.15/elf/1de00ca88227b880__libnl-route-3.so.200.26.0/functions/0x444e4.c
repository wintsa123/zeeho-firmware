// 功能：实现 rtnl_qdisc_dsmark_set_set_tc_index：设置、写入或发送数据；调用 rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_qdisc_dsmark_set_set_tc_index
// 地址：0x444e4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_dsmark_set_set_tc_index(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 4;
  *(uint *)(iVar1 + 4) = (uint)(param_2 != 0);
  return 0;
}
