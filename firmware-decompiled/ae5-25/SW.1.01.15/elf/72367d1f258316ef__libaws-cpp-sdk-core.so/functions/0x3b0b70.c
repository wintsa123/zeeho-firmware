// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3b0b70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::iostream* ()>::TEMPNAMEPLACEHOLDERVALUE(std::function<std::iostream* ()>
   const&) */

function<std::iostream*()> * __thiscall
std::function<std::iostream*()>::operator=(function<std::iostream*()> *this,function *param_1)

{
  function<std::iostream*()> afStack_18 [16];

  function(afStack_18,param_1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
