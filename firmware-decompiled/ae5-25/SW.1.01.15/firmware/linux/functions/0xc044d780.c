// 功能：返回 CLOCK_REALTIME 的 ktime 值，直接以偏移参数 0 转调 ktime_get_with_offset。
// 名称：ktime_get_real
// 地址：0xc044d780
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ktime_get_real(undefined4 param_1)

{
  ktime_get_with_offset(param_1,0);
  return param_1;
}
