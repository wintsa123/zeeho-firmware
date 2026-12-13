// 功能：将调用转交给 ip6_input_finish。
// 名称：ip6_input
// 地址：0xc069c4cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_input(undefined4 param_1)

{
  ip6_input_finish(&DAT_c082e2c8,0,param_1);
  return;
}
