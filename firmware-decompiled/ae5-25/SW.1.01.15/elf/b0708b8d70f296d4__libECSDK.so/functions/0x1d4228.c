// 功能：功能未能确认。
// 名称：EVP_CIPHER_iv_length
// 地址：0x1d4228
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_CIPHER_iv_length(EVP_CIPHER *cipher)

{
  return cipher->iv_len;
}
