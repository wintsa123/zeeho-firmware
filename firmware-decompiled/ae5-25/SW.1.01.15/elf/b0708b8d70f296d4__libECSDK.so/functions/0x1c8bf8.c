// 功能：功能未能确认。
// 名称：EC_KEY_get0_public_key
// 地址：0x1c8bf8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_POINT * EC_KEY_get0_public_key(EC_KEY *key)

{
  return *(EC_POINT **)(key + 8);
}
