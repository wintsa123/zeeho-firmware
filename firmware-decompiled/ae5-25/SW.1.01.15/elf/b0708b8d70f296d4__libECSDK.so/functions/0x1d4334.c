// 功能：功能未能确认。
// 名称：EVP_CIPHER_nid
// 地址：0x1d4334
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_nid(EVP_CIPHER *cipher)

{
  return cipher->nid;
}
