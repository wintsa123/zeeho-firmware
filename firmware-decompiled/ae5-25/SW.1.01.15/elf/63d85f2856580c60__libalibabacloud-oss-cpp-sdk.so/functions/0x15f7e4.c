// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<AlibabaCloud::OSS::CipherAlgorithm>
// 地址：0x15f7e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CipherAlgorithm * std::forward<AlibabaCloud::OSS::CipherAlgorithm>(type *param_1)

{
  CipherAlgorithm *pCVar1;

  pCVar1 = forward<AlibabaCloud::OSS::CipherAlgorithm>(param_1);
  return pCVar1;
}
