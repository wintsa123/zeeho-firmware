// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<std::__cxx11::string*>
// 地址：0x1bb8c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string * std::__niter_base<std::__cxx11::string*>(string *param_1)

{
  string *psVar1;

  psVar1 = __niter_base<std::__cxx11::string*>(param_1);
  return psVar1;
}
