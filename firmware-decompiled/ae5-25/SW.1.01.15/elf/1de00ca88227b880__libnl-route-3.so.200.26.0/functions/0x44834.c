// 功能：实现 rtnl_qdisc_fq_codel_get_limit：查询、读取或获取所需数据；调用 rtnl_tc_data，根据条件分支处理，返回处理结果。
// 名称：rtnl_qdisc_fq_codel_get_limit
// 地址：0x44834
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_fq_codel_get_limit(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  if ((int)(puVar1[6] << 0x1e) < 0) {
    return *puVar1;
  }
  return 0xfffffff3;
}
