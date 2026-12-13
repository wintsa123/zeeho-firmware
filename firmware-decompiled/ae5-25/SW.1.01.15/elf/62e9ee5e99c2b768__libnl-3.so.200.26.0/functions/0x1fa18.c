// 功能：将调用转交给 __str2type。
// 名称：nl_str2ether_proto
// 地址：0x1fa18
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_str2ether_proto(undefined4 param_1)

{
  __str2type(param_1,&DAT_00034ae8,0x41);
  return;
}
