// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3131ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Http::HttpRequest const*, Aws::Http::HttpResponse*, long
   long)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void (Aws::Http::HttpRequest const*,
   Aws::Http::HttpResponse*, long long)>&&) */

function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> * __thiscall
std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>::operator=
          (function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> *this,
          function *param_1)

{
  type *ptVar1;
  function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)> afStack_18 [16];

  ptVar1 = move<std::function<void(Aws::Http::HttpRequest_const*,Aws::Http::HttpResponse*,long_long)>&>
                     (param_1);
  function(afStack_18,(function *)ptVar1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
