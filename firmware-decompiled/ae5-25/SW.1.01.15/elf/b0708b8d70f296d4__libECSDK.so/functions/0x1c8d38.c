// 功能：功能未能确认。
// 名称：EC_KEY_get_enc_flags
// 地址：0x1c8d38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint EC_KEY_get_enc_flags(EC_KEY *key)

{
  return *(uint *)(key + 0x10);
}
