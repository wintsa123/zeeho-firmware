// 功能：通过过程链接表转发对 std::__relocate_a 的调用。
// 名称：__relocate_a<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std::__cxx11::string>*,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
// 地址：0x16a614
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::
       __relocate_a<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std::__cxx11::string>*,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
                 (pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  pair *ppVar1;

  ppVar1 = __relocate_a<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std::__cxx11::string>*,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
                     (param_1,param_2,param_3,param_4);
  return ppVar1;
}
