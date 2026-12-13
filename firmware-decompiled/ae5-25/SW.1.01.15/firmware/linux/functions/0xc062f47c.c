// 功能：将调用转交给 dev_queue_xmit。
// 名称：neigh_direct_output
// 地址：0xc062f47c
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_direct_output(undefined4 param_1,undefined4 param_2)

{
  dev_queue_xmit(param_2);
  return;
}
