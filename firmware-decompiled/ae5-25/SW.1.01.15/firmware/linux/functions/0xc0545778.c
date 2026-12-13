// 功能：返回表达式 *param_2 == *param_3 的值。
// 名称：devm_gpiod_match_array
// 地址：0xc0545778
// 组件：Linux
// 反编译器：Ghidra 12.2

bool devm_gpiod_match_array(undefined4 param_1,int *param_2,int *param_3)

{
  return *param_2 == *param_3;
}
