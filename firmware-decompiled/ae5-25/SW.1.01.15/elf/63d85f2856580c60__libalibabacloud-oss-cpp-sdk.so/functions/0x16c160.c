// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<char_const*>
// 地址：0x16c160
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * std::__niter_base<char_const*>(char *param_1)

{
  char *pcVar1;

  pcVar1 = __niter_base<char_const*>(param_1);
  return pcVar1;
}
