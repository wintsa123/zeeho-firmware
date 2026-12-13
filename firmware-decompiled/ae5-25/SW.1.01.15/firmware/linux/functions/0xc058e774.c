// 功能：返回表达式 *param_1 - *param_2 的值。
// 名称：regcache_default_cmp
// 地址：0xc058e774
// 组件：Linux
// 反编译器：Ghidra 12.2

int regcache_default_cmp(int *param_1,int *param_2)

{
  return *param_1 - *param_2;
}
