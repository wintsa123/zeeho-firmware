// 功能：返回表达式 *param_3 * (param_2 ^ *param_1) 的值。
// 名称：arp_hash
// 地址：0xc0675820
// 组件：Linux
// 反编译器：Ghidra 12.2

int arp_hash(uint *param_1,uint param_2,int *param_3)

{
  return *param_3 * (param_2 ^ *param_1);
}
