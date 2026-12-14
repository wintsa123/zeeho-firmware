// 功能：实现 what：处理相关业务逻辑；调用 std::future_error::what、logic_error::what，返回处理结果。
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
