// 功能：将调用转交给 single_open_net。
// 名称：fib_triestat_seq_open
// 地址：0xc067f6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_triestat_seq_open(undefined4 param_1,undefined4 param_2)

{
  single_open_net(param_1,param_2,0xc067f6e5);
  return;
}
