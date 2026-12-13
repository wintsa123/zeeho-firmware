// 功能：构造 function 对象。
// 名称：function
// 地址：0x313746
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool (Aws::Http::HttpRequest const*)>::function(std::function<bool
   (Aws::Http::HttpRequest const*)>&&) */

function<bool(Aws::Http::HttpRequest_const*)> * __thiscall
std::function<bool(Aws::Http::HttpRequest_const*)>::function
          (function<bool(Aws::Http::HttpRequest_const*)> *this,function *param_1)

{
  _Function_base::_Function_base((_Function_base *)this);
  swap((function<bool(Aws::Http::HttpRequest_const*)> *)param_1,(function *)this);
  return this;
}
