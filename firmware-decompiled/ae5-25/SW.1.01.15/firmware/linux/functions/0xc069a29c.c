// 功能：返回表达式 (*(uint *)(param_1 + 0x304) & 0xfffffffd) == 1 的值。
// 名称：ip6_autoflowlabel.part.0
// 地址：0xc069a29c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ip6_autoflowlabel_part_0(int param_1)

{
  return (*(uint *)(param_1 + 0x304) & 0xfffffffd) == 1;
}
