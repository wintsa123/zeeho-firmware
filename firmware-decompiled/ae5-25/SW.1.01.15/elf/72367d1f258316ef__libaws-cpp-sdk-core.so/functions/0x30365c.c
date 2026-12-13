// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<aws_credentials_provider**>
// 地址：0x30365c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_credentials_provider **
std::__niter_base<aws_credentials_provider**>(aws_credentials_provider **param_1)

{
  aws_credentials_provider **ppaVar1;

  ppaVar1 = __niter_base<aws_credentials_provider**>(param_1);
  return ppaVar1;
}
