// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3132b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool (Aws::Http::HttpRequest const*)>::TEMPNAMEPLACEHOLDERVALUE(std::function<bool
   (Aws::Http::HttpRequest const*)> const&) */

function<bool(Aws::Http::HttpRequest_const*)> * __thiscall
std::function<bool(Aws::Http::HttpRequest_const*)>::operator=
          (function<bool(Aws::Http::HttpRequest_const*)> *this,function *param_1)

{
  function<bool(Aws::Http::HttpRequest_const*)> afStack_18 [16];

  function(afStack_18,param_1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
