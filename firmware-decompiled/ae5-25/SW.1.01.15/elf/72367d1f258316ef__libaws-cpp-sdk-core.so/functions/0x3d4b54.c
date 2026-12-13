// 功能：_Mu：执行函数调用运算。
// 名称：operator()
// 地址：0x3d4b54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void ()>& std::_Mu<std::function<void ()>, false,
   false>::TEMPNAMEPLACEHOLDERVALUE(std::function<void ()>&, std::tuple<>&) const volatile */

function * std::_Mu<std::function<void()>,false,false>::operator()(function *param_1,tuple *param_2)

{
  function *pfVar1;

  pfVar1 = forward<std::function<void()>&>((type *)param_2);
  return pfVar1;
}
