// 功能：通过过程链接表转发对 X509_issuer_name_hash 的调用。
// 名称：X509_issuer_name_hash
// 地址：0x2ef758
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong X509_issuer_name_hash(X509 *a)

{
  ulong uVar1;

  uVar1 = X509_issuer_name_hash(a);
  return uVar1;
}
