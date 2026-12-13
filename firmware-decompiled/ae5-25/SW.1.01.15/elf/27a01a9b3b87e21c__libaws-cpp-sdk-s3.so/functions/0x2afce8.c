// 功能：析构 function 对象。
// 名称：~function
// 地址：0x2afce8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<bool (Aws::Http::HttpRequest const*)>::~function() */

function<bool(Aws::Http::HttpRequest_const*)> * __thiscall
std::function<bool(Aws::Http::HttpRequest_const*)>::~function
          (function<bool(Aws::Http::HttpRequest_const*)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
