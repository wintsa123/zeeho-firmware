// 功能：构造 function 对象。
// 名称：function
// 地址：0x3f2d80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (aws_signable*)>::function(std::function<void (aws_signable*)>&&) */

function<void(aws_signable*)> * __thiscall
std::function<void(aws_signable*)>::function(function<void(aws_signable*)> *this,function *param_1)

{
  _Function_base::_Function_base((_Function_base *)this);
  swap((function<void(aws_signable*)> *)param_1,(function *)this);
  return this;
}
