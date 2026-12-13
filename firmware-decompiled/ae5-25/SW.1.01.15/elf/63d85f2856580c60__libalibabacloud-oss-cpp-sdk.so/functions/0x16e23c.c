// 功能：通过过程链接表转发对 EVP_CIPHER_block_size 的调用。
// 名称：EVP_CIPHER_block_size
// 地址：0x16e23c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EVP_CIPHER_block_size(EVP_CIPHER *cipher)

{
  int iVar1;

  iVar1 = EVP_CIPHER_block_size(cipher);
  return iVar1;
}
