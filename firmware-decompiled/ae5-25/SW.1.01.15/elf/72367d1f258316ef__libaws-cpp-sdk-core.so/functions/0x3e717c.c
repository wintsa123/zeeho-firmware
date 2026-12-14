// 功能：按 std::__invoke_result 的规则调用可调用对象（函数返回 void，目标 std::function<void()>），是 std::function/_Bind 的底层调用实现。
// 名称：__invoke_impl<void,std::function<void()>>
// 地址：0x3e717c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__invoke_impl<void, std::function<void ()>>(std::__invoke_other, std::function<void
   ()>&&) */

void std::__invoke_impl<void,std::function<void()>>(undefined4 param_1,type *param_2)

{
  function *this;

  this = forward<std::function<void()>>(param_2);
  function<void()>::operator()((function<void()> *)this);
  return;
}
