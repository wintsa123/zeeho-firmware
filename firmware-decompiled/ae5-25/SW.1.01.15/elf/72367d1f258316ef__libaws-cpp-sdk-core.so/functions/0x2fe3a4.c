// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x2fe3a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)>::operator()
          (function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)> *this,
          HttpStream *param_1,aws_byte_cursor *param_2)

{
  operator()(this,param_1,param_2);
  return;
}
