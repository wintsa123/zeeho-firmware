// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<Aws::Internal::SSOCredentialsClient*>
// 地址：0x2f4d8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<Aws::Internal::SSOCredentialsClient*>
               (SSOCredentialsClient **param_1,SSOCredentialsClient **param_2)

{
  swap<Aws::Internal::SSOCredentialsClient*>(param_1,param_2);
  return;
}
