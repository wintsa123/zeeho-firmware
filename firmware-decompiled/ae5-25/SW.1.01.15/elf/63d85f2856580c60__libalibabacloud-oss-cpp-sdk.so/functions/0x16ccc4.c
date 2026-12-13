// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<long**>
// 地址：0x16ccc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ** std::__niter_base<long**>(long **param_1)

{
  long **pplVar1;

  pplVar1 = __niter_base<long**>(param_1);
  return pplVar1;
}
