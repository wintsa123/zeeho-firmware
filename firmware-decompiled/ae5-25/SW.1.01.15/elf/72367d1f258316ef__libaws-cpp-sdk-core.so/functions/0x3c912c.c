// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::thread::_Invoker<std::tuple<std::function<void()>>>>
// 地址：0x3c912c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::thread::_Invoker<std::tuple<std::function<void ()> > >&&
   std::forward<std::thread::_Invoker<std::tuple<std::function<void ()> > >
   >(std::remove_reference<std::thread::_Invoker<std::tuple<std::function<void ()> > > >::type&) */

_Invoker * std::forward<std::thread::_Invoker<std::tuple<std::function<void()>>>>(type *param_1)

{
  return param_1;
}
