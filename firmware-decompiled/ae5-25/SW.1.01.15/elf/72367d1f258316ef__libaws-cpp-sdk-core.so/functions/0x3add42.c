// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3add42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool ()>::~function() */

function<bool()> * __thiscall std::function<bool()>::~function(function<bool()> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
