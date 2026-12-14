// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<std::__cxx11::string>>。
// 名称：_S_do_relocate
// 地址：0x1c9a00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_S_do_relocate(std::__cxx11::string*, std::__cxx11::string*, std::__cxx11::string*,
   std::allocator<std::__cxx11::string >&, std::integral_constant<bool, true>) */

string * std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_S_do_relocate
                   (string *param_1,string *param_2,string *param_3,allocator *param_4)

{
  string *psVar1;

  psVar1 = __relocate_a<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
                     (param_1,param_2,param_3,param_4);
  return psVar1;
}
