// 功能：功能未能确认；可见对 simple_strtoul 的调用。
// 名称：ack_times_store
// 地址：0x10374
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4
ack_times_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  g_ack_times = simple_strtoul(param_3,0,10);
  return param_4;
}
