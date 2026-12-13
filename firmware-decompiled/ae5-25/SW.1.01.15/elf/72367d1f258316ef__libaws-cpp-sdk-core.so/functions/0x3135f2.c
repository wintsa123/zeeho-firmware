// 功能：构造 function 对象。
// 名称：function
// 地址：0x3135f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long
   long)>::function(std::function<void (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*,
   long long)>&&) */

function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> * __thiscall
std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::function
          (function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *this,
          function *param_1)

{
  _Function_base::_Function_base((_Function_base *)this);
  swap((function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *)param_1,
       (function *)this);
  return this;
}
