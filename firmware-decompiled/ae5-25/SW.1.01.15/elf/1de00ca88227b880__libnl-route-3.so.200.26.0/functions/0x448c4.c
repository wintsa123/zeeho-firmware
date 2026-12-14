// 功能：实现 rtnl_qdisc_fq_codel_set_quantum：设置、写入或发送数据；调用 rtnl_tc_data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtnl_qdisc_fq_codel_set_quantum
// 地址：0x448c4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_fq_codel_set_quantum(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 0x10;
  return 0;
}
