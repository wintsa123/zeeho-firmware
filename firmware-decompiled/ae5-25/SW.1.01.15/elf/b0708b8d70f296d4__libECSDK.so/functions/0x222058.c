// 功能：功能未能确认。
// 名称：ENGINE_get_ECDH
// 地址：0x222058
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ECDH_METHOD * ENGINE_get_ECDH(ENGINE *e)

{
  return *(ECDH_METHOD **)(e + 0x14);
}
