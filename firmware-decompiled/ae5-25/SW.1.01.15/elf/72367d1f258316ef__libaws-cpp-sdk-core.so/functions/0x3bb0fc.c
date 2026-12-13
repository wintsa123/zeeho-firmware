// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
// 地址：0x3bb0fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>&&
   std::forward<std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>
   >(std::remove_reference<std::pair<std::__cxx11::string, Aws::Utils::Event::EventHeaderValue>
   >::type&) */

pair * std::forward<std::pair<std::__cxx11::string,Aws::Utils::Event::EventHeaderValue>>
                 (type *param_1)

{
  return (pair *)param_1;
}
