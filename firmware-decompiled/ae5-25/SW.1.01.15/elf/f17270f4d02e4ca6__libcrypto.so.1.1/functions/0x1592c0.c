// 功能：返回表达式 (X509_LOOKUP_METHOD *)&DAT_001dc2b0 的值。
// 名称：X509_LOOKUP_file
// 地址：0x1592c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_LOOKUP_METHOD * X509_LOOKUP_file(void)

{
  return (X509_LOOKUP_METHOD *)&DAT_001dc2b0;
}
