// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::Crypto::CipherMode&>
// 地址：0x301258
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CipherMode * std::forward<Aws::Utils::Crypto::CipherMode&>(type *param_1)

{
  CipherMode *pCVar1;

  pCVar1 = forward<Aws::Utils::Crypto::CipherMode&>(param_1);
  return pCVar1;
}
