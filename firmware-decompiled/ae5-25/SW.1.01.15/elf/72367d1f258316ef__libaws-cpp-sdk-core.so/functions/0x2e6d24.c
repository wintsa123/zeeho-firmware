// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<Aws::Utils::Crypto::HMACFactory*>
// 地址：0x2e6d24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<Aws::Utils::Crypto::HMACFactory*>(HMACFactory **param_1,HMACFactory **param_2)

{
  swap<Aws::Utils::Crypto::HMACFactory*>(param_1,param_2);
  return;
}
