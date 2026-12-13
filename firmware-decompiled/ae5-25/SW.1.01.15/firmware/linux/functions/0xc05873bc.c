// 功能：返回表达式 param_3 == param_2 的值。
// 名称：devm_kmalloc_match
// 地址：0xc05873bc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool devm_kmalloc_match(undefined4 param_1,int param_2,int param_3)

{
  return param_3 == param_2;
}
