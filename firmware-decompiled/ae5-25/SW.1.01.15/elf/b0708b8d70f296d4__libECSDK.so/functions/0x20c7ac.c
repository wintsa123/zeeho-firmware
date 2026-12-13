// 功能：功能未能确认。
// 名称：ENGINE_get_ECDSA
// 地址：0x20c7ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ECDSA_METHOD * ENGINE_get_ECDSA(ENGINE *e)

{
  return *(ECDSA_METHOD **)(e + 0x18);
}
