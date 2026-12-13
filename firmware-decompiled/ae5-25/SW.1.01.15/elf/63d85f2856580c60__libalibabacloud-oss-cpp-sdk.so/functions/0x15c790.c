// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<AlibabaCloud::OSS::SymmetricCipher*>
// 地址：0x15c790
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<AlibabaCloud::OSS::SymmetricCipher*>
               (SymmetricCipher **param_1,SymmetricCipher **param_2)

{
  swap<AlibabaCloud::OSS::SymmetricCipher*>(param_1,param_2);
  return;
}
