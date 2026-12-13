// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<std::__cxx11::string*>
// 地址：0x1610c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string * std::__niter_wrap<std::__cxx11::string*>(string **param_1,string *param_2)

{
  string *psVar1;

  psVar1 = __niter_wrap<std::__cxx11::string*>(param_1,param_2);
  return psVar1;
}
