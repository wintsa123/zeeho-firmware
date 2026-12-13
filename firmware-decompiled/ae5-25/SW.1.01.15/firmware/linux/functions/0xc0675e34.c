// 功能：将调用转交给 neigh_seq_start。
// 名称：arp_seq_start
// 地址：0xc0675e34
// 组件：Linux
// 反编译器：Ghidra 12.2

void arp_seq_start(undefined4 param_1,undefined4 param_2)

{
  neigh_seq_start(param_1,param_2,&DAT_c083054c,4);
  return;
}
