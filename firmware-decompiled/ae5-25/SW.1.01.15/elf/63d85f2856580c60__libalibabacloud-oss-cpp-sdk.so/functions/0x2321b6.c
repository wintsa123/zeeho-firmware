// 功能：析构 function 对象。
// 名称：~function
// 地址：0x2321b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<bool (char)>::~function() */

function<bool(char)> * __thiscall std::function<bool(char)>::~function(function<bool(char)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
