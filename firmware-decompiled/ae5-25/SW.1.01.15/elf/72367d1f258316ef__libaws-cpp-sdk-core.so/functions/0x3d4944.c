// 功能：直接返回，伪代码中未见其他操作。
// 名称：_M_enable_shared_from_this_with<std::ofstream,std::ofstream>
// 地址：0x3d4944
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::__shared_ptr<std::ofstream,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<std::ofstream, void>::value, void>::type
   std::__shared_ptr<std::ofstream,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<std::ofstream, std::ofstream
   >(std::ofstream*) */

void std::__shared_ptr<std::ofstream,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<std::ofstream,std::ofstream>(ofstream *param_1)

{
  return;
}
