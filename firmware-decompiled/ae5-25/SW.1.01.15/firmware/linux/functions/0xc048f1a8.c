// 功能：返回表达式 *param_1 << 0xc 的值。
// 名称：cma_get_base
// 地址：0xc048f1a8
// 组件：Linux
// 反编译器：Ghidra 12.2

int cma_get_base(int *param_1)

{
  return *param_1 << 0xc;
}
