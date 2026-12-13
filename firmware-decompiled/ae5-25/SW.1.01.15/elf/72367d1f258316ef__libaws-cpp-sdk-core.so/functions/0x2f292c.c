// 功能：通过过程链接表转发对 X509_NAME_hash 的调用。
// 名称：X509_NAME_hash
// 地址：0x2f292c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong X509_NAME_hash(X509_NAME *x)

{
  ulong uVar1;

  uVar1 = X509_NAME_hash(x);
  return uVar1;
}
