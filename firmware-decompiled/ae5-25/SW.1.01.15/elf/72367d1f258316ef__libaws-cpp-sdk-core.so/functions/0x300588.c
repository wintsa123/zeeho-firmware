// 功能：通过过程链接表转发对 std::function::~function 的调用。
// 名称：~function
// 地址：0x300588
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)>::~function
          (function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> *this)

{
  ~function(this);
  return;
}
