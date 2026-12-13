// 功能：构造 function 对象。
// 名称：function
// 地址：0x17d604
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<std::iostream >
   ()>::function(std::function<std::shared_ptr<std::iostream > ()> const&) */

function<std::shared_ptr<std::iostream>()> * __thiscall
std::function<std::shared_ptr<std::iostream>()>::function
          (function<std::shared_ptr<std::iostream>()> *this,function *param_1)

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
