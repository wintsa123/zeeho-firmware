// 功能：实现 rtnl_qdisc_mqprio_get_num_tc：查询、读取或获取所需数据；调用 FUN_0004bf70，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_mqprio_get_num_tc
// 地址：0x45b90
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_qdisc_mqprio_get_num_tc(void)

{
  byte *pbVar1;

  pbVar1 = (byte *)FUN_0004bf70();
  if (pbVar1 == (byte *)0x0) {
    return 0xfffffff9;
  }
  if (*(int *)(pbVar1 + 0x158) << 0x1f < 0) {
    return (uint)*pbVar1;
  }
  return 0xfffffff2;
}
