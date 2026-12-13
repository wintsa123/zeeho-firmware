// 功能：通过过程链接表转发对 X509_LOOKUP_hash_dir 的调用。
// 名称：X509_LOOKUP_hash_dir
// 地址：0x215dc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_LOOKUP_METHOD * X509_LOOKUP_hash_dir(void)

{
  X509_LOOKUP_METHOD *pXVar1;

  pXVar1 = X509_LOOKUP_hash_dir();
  return pXVar1;
}
