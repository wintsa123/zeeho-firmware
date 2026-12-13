// 功能：析构 function 对象。
// 名称：~function
// 地址：0x31467e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::iostream* ()>::~function() */

function<std::iostream*()> * __thiscall
std::function<std::iostream*()>::~function(function<std::iostream*()> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
