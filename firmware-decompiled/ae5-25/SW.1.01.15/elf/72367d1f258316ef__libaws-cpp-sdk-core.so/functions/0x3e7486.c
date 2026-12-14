// 功能：返回std::tuple 内部访问第 2 个元素（std::shared_ptr<std::ofstream>）的引用，供 std::get<2> 从存储元组中取值。
// 名称：__get_helper<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>
// 地址：0x3e7486
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::ofstream >& std::__get_helper<2u, std::shared_ptr<std::ofstream >,
   std::__cxx11::string, bool>(std::_Tuple_impl<2u, std::shared_ptr<std::ofstream >,
   std::__cxx11::string, bool>&) */

shared_ptr *
std::__get_helper<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>(_Tuple_impl *param_1)

{
  shared_ptr *psVar1;

  psVar1 = (shared_ptr *)
           _Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>::_M_head
                     (param_1);
  return psVar1;
}
