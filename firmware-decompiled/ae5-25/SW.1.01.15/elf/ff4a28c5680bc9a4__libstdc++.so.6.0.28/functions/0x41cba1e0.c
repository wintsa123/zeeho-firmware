// 功能：功能未能确认；可见对 logic_error::what 的调用。
// 名称：what
// 地址：0x41cba1e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::future_error::what() const */

void std::future_error::what(void)

{
  logic_error *in_r0;

  logic_error::what(in_r0);
  return;
}
