// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3f220c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (aws_signable*)>::~function() */

function<void(aws_signable*)> * __thiscall
std::function<void(aws_signable*)>::~function(function<void(aws_signable*)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
