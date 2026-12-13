// 功能：通过过程链接表转发对 EC_KEY_get_enc_flags 的调用。
// 名称：EC_KEY_get_enc_flags
// 地址：0xe9c44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint EC_KEY_get_enc_flags(EC_KEY *key)

{
  uint uVar1;

  uVar1 = EC_KEY_get_enc_flags(key);
  return uVar1;
}
