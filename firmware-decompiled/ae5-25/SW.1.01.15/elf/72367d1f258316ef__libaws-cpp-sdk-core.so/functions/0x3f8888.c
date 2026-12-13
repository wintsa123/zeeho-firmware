// 功能：构造 function 对象。
// 名称：function
// 地址：0x3f8888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Http::HttpStream&, int)>::function(std::function<void
   (Aws::Crt::Http::HttpStream&, int)> const&) */

function<void(Aws::Crt::Http::HttpStream&,int)> * __thiscall
std::function<void(Aws::Crt::Http::HttpStream&,int)>::function
          (function<void(Aws::Crt::Http::HttpStream&,int)> *this,function *param_1)

{
  bool bVar1;

  _Function_base::_Function_base((_Function_base *)this);
  bVar1 = std::function::operator_cast_to_bool(param_1);
  if (bVar1) {
    (**(code **)(param_1 + 8))(this,param_1,2);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  }
  return this;
}
