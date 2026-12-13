// 功能：构造 function 对象。
// 名称：function
// 地址：0x31557c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::AmazonWebServiceRequest const&)>::function(decltype(nullptr)) */

_func_decltype_nullptr *
std::function<void(Aws::AmazonWebServiceRequest_const&)>::function(_func_decltype_nullptr *param_1)

{
  _Function_base::_Function_base((_Function_base *)param_1);
  return param_1;
}
