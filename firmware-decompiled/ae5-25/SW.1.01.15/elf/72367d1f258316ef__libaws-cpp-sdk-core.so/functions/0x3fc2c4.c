// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3fc2c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void ()>::TEMPNAMEPLACEHOLDERVALUE(std::function<void ()>&&) */

function<void()> * __thiscall
std::function<void()>::operator=(function<void()> *this,function *param_1)

{
  type *ptVar1;
  function<void()> afStack_18 [16];

  ptVar1 = move<std::function<void()>&>(param_1);
  function(afStack_18,(function *)ptVar1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
