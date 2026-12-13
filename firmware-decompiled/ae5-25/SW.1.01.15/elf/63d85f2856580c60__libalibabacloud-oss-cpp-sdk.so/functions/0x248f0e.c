// 功能：功能未能确认；可见对 max_size 的调用。
// 名称：_S_max_size
// 地址：0x248f0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >
   >::_S_max_size(std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > const&) */

uint std::
     vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
     ::_S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x2aaaaaa;
  local_10[0] = allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
                ::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
