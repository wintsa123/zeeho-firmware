// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<aws_credentials_provider*&>
// 地址：0x2f9124
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_credentials_provider ** std::forward<aws_credentials_provider*&>(type *param_1)

{
  aws_credentials_provider **ppaVar1;

  ppaVar1 = forward<aws_credentials_provider*&>(param_1);
  return ppaVar1;
}
