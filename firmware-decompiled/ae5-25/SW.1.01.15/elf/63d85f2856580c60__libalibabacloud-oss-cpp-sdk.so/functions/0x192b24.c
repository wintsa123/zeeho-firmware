// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x192b24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<std::iostream >
   ()>::TEMPNAMEPLACEHOLDERVALUE(std::function<std::shared_ptr<std::iostream > ()> const&) */

function<std::shared_ptr<std::iostream>()> * __thiscall
std::function<std::shared_ptr<std::iostream>()>::operator=
          (function<std::shared_ptr<std::iostream>()> *this,function *param_1)

{
  function<std::shared_ptr<std::iostream>()> afStack_18 [16];

  function(afStack_18,param_1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
