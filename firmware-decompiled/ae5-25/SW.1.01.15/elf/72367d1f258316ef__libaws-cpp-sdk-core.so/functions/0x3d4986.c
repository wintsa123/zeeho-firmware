// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool>&>
// 地址：0x3d4986
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::_Tuple_impl<2u, std::shared_ptr<std::ostream >, char const*,
   bool>&>::type&& std::move<std::_Tuple_impl<2u, std::shared_ptr<std::ostream >, char const*,
   bool>&>(std::_Tuple_impl<2u, std::shared_ptr<std::ostream >, char const*, bool>&) */

type * std::move<std::_Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool>&>
                 (_Tuple_impl *param_1)

{
  return (type *)param_1;
}
