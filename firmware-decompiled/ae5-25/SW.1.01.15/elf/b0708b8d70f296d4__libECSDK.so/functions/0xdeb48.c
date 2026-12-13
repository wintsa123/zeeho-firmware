// 功能：通过过程链接表转发对 EVP_CIPHER_iv_length 的调用。
// 名称：EVP_CIPHER_iv_length
// 地址：0xdeb48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_iv_length(EVP_CIPHER *cipher)

{
  int iVar1;

  iVar1 = EVP_CIPHER_iv_length(cipher);
  return iVar1;
}
