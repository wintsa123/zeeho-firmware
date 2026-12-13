// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,std::__cxx11::string&&>
// 地址：0x15d69c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string * std::__get_helper<0u,std::__cxx11::string&&>(_Tuple_impl *param_1)

{
  string *psVar1;

  psVar1 = __get_helper<0u,std::__cxx11::string&&>(param_1);
  return psVar1;
}
