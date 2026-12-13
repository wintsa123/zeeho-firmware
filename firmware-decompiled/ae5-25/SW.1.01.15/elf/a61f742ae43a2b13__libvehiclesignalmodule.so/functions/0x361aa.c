// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x361aa
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Http::HttpRequest const*, long
   long)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void (Aws::Http::HttpRequest const*, long
   long)>&&) */

function<void(Aws::Http::HttpRequest_const*,long_long)> * __thiscall
std::function<void(Aws::Http::HttpRequest_const*,long_long)>::operator=
          (function<void(Aws::Http::HttpRequest_const*,long_long)> *this,function *param_1)

{
  function afStack_20 [8];
  undefined4 local_18;

  local_18 = 0;
  swap((function<void(Aws::Http::HttpRequest_const*,long_long)> *)param_1,afStack_20);
  swap((function<void(Aws::Http::HttpRequest_const*,long_long)> *)afStack_20,(function *)this);
  _Function_base::~_Function_base((_Function_base *)afStack_20);
  return this;
}
