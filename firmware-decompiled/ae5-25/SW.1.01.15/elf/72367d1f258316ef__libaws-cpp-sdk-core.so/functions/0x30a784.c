// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::CryptoBuffer&>
// 地址：0x30a784
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CryptoBuffer * std::forward<Aws::Utils::CryptoBuffer&>(type *param_1)

{
  CryptoBuffer *pCVar1;

  pCVar1 = forward<Aws::Utils::CryptoBuffer&>(param_1);
  return pCVar1;
}
