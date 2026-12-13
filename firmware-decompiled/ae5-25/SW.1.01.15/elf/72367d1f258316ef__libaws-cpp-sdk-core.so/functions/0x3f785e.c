// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3f785e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Http::HttpStream&, aws_http_header_block)>::~function() */

function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> * __thiscall
std::function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)>::~function
          (function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
