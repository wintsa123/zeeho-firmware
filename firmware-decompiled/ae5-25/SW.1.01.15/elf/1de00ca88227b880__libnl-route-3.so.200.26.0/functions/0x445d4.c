// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// 名称：rtnl_qdisc_fifo_get_limit
// 地址：0x445d4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_qdisc_fifo_get_limit(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)rtnl_tc_data();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffffb;
  }
  if ((int)(puVar1[1] << 0x1f) < 0) {
    return *puVar1;
  }
  return 0xfffffff3;
}
