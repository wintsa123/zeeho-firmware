// 功能：功能未能确认；可见对 base 的调用。
// 名称：__niter_base<char_const*,std::__cxx11::string>
// 地址：0x243112
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const* std::__niter_base<char const*, std::__cxx11::string
   >(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >) */

char * std::__niter_base<char_const*,std::__cxx11::string>(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = (undefined4 *)
           __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::base
                     ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_c);
  return (char *)*puVar1;
}
