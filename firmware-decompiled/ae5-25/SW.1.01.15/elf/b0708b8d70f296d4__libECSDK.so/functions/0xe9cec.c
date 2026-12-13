// 功能：通过过程链接表转发对 EVP_CIPHER_flags 的调用。
// 名称：EVP_CIPHER_flags
// 地址：0xe9cec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong EVP_CIPHER_flags(EVP_CIPHER *cipher)

{
  ulong uVar1;

  uVar1 = EVP_CIPHER_flags(cipher);
  return uVar1;
}
