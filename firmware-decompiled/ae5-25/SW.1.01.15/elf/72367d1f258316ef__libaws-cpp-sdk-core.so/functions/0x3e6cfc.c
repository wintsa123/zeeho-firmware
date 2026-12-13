// 功能：_Invoker：调用所包装的可调用对象。
// 名称：_M_invoke<0u>
// 地址：0x3e6cfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::thread::_Invoker<std::tuple<std::function<void ()> >
   >::_M_invoke<0u>(std::_Index_tuple<0u>) */

void std::thread::_Invoker<std::tuple<std::function<void()>>>::_M_invoke<0u>(tuple *param_1)

{
  type *ptVar1;
  type *ptVar2;

  ptVar1 = move<std::tuple<std::function<void()>>&>(param_1);
  ptVar2 = get<0u,std::function<void()>>((tuple *)ptVar1);
  __invoke<std::function<void()>>((function *)ptVar2);
  return;
}
