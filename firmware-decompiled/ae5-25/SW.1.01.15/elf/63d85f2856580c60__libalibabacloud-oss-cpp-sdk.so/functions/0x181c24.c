// 功能：直接返回，伪代码中未见其他操作。
// 名称：_M_enable_shared_from_this_with<std::fstream,std::fstream>
// 地址：0x181c24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::__shared_ptr<std::fstream,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<std::fstream, void>::value, void>::type
   std::__shared_ptr<std::fstream,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<std::fstream, std::fstream
   >(std::fstream*) */

void std::__shared_ptr<std::fstream,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<std::fstream,std::fstream>(fstream *param_1)

{
  return;
}
