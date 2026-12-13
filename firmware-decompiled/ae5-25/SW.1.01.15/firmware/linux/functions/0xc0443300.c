// 功能：返回表达式 param_1 * 10000 的值。
// 名称：jiffies_to_usecs
// 地址：0xc0443300
// 组件：Linux
// 反编译器：Ghidra 12.2

int jiffies_to_usecs(int param_1)

{
  return param_1 * 10000;
}
