// 功能：判断是否为 use_ack_store。
// 名称：is_use_ack_store
// 地址：0x10394
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4
is_use_ack_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  g_is_use_ack = simple_strtoul(param_3,0,10);
  return param_4;
}
