// 功能：功能未能确认；可见对 ktime_get_with_offset 的调用。
// 名称：ktime_get_real
// 地址：0xc044d780
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ktime_get_real(undefined4 param_1)

{
  ktime_get_with_offset(param_1,0);
  return param_1;
}
