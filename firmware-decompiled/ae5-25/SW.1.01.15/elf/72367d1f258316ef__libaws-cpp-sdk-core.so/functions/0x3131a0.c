// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3131a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long
   long)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void (Aws::Http::HttpRequest const*,
   Aws::Http::HttpResponse*, long long)> const&) */

function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> * __thiscall
std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::operator=
          (function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *this,
          function *param_1)

{
  function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> afStack_18 [16];

  function(afStack_18,param_1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
