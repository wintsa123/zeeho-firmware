// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
// 地址：0x1618b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string * std::
         __niter_base<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                   (void)

{
  string *psVar1;

  psVar1 = __niter_base<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     ();
  return psVar1;
}
