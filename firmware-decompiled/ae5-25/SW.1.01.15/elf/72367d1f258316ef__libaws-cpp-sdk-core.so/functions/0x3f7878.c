// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3f7878
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Http::HttpStream&, aws_byte_cursor const&)>::~function() */

function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)> * __thiscall
std::function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)>::~function
          (function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
