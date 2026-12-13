// 功能：返回表达式 (EVP_MD *)&DAT_001cb648 的值。
// 名称：EVP_md_null
// 地址：0x10ccf4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_MD * EVP_md_null(void)

{
  return (EVP_MD *)&DAT_001cb648;
}
