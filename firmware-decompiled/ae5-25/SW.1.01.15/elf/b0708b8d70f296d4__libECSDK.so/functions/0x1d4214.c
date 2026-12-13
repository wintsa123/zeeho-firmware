// 功能：功能未能确认。
// 名称：EVP_CIPHER_flags
// 地址：0x1d4214
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong EVP_CIPHER_flags(EVP_CIPHER *cipher)

{
  return cipher->flags;
}
