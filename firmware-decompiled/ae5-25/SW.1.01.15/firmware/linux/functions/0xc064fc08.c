// 功能：返回表达式 param_2[1] == 0 && *param_2 == 0 的值。
// 名称：rt_cache_seq_start
// 地址：0xc064fc08
// 组件：Linux
// 反编译器：Ghidra 12.2

bool rt_cache_seq_start(undefined4 param_1,int *param_2)

{
  return param_2[1] == 0 && *param_2 == 0;
}
