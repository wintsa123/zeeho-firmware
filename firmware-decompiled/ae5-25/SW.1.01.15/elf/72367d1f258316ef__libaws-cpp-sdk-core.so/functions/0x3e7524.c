// 功能：返回std::tuple 内部访问第 2 个元素（std::shared_ptr<std::ostream>）的引用，供 std::get<2> 从存储元组中取值。
// 名称：__get_helper<2u,std::shared_ptr<std::ostream>,char_const*,bool>
// 地址：0x3e7524
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::ostream >& std::__get_helper<2u, std::shared_ptr<std::ostream >, char
   const*, bool>(std::_Tuple_impl<2u, std::shared_ptr<std::ostream >, char const*, bool>&) */

shared_ptr *
std::__get_helper<2u,std::shared_ptr<std::ostream>,char_const*,bool>(_Tuple_impl *param_1)

{
  shared_ptr *psVar1;

  psVar1 = (shared_ptr *)
           _Tuple_impl<2u,std::shared_ptr<std::ostream>,char_const*,bool>::_M_head(param_1);
  return psVar1;
}
