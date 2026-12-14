// 功能：实现 rtnl_qdisc_fq_codel_get_flows：查询、读取或获取所需数据；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_fq_codel_get_flows
// 地址：0x4491c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_fq_codel_get_flows(void)

{
  int iVar1;

  iVar1 = rtnl_tc_data();
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  if (*(int *)(iVar1 + 0x18) << 0x1c < 0) {
    return *(undefined4 *)(iVar1 + 0xc);
  }
  return 0xfffffff3;
}
