// 功能：构造 function 对象。
// 名称：function
// 地址：0x31550c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long
   long)>::function(decltype(nullptr)) */

_func_decltype_nullptr *
std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::function
          (_func_decltype_nullptr *param_1)

{
  _Function_base::_Function_base((_Function_base *)param_1);
  return param_1;
}
