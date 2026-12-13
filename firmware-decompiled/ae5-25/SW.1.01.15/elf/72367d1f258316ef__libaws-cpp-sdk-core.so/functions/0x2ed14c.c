// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Auth::AWSSigningAlgorithm>
// 地址：0x2ed14c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AWSSigningAlgorithm * std::forward<Aws::Auth::AWSSigningAlgorithm>(type *param_1)

{
  AWSSigningAlgorithm *pAVar1;

  pAVar1 = forward<Aws::Auth::AWSSigningAlgorithm>(param_1);
  return pAVar1;
}
