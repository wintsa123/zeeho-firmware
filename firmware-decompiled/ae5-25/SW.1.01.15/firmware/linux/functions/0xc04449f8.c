// 功能：功能未能确认；可见对 ktime_get_with_offset 的调用。
// 名称：ktime_get_clocktai
// 地址：0xc04449f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ktime_get_clocktai(undefined4 param_1)

{
  ktime_get_with_offset(param_1,2);
  return param_1;
}
