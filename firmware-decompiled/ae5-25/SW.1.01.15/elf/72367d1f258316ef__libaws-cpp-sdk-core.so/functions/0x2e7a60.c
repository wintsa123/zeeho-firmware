// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<Aws::Utils::Crypto::SecureRandomBytes*>
// 地址：0x2e7a60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<Aws::Utils::Crypto::SecureRandomBytes*>
               (SecureRandomBytes **param_1,SecureRandomBytes **param_2)

{
  swap<Aws::Utils::Crypto::SecureRandomBytes*>(param_1,param_2);
  return;
}
