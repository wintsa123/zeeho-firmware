// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3f3ada
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (aws_string*)>::~function() */

function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> * __thiscall
std::function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)>::~function
          (function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
