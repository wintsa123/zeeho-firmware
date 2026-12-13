// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>&>
// 地址：0x3d4a64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::_Tuple_impl<2u, std::shared_ptr<std::ofstream >, std::__cxx11::string,
   bool>&>::type&& std::move<std::_Tuple_impl<2u, std::shared_ptr<std::ofstream >,
   std::__cxx11::string, bool>&>(std::_Tuple_impl<2u, std::shared_ptr<std::ofstream >,
   std::__cxx11::string, bool>&) */

type * std::move<std::_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>&>
                 (_Tuple_impl *param_1)

{
  return (type *)param_1;
}
