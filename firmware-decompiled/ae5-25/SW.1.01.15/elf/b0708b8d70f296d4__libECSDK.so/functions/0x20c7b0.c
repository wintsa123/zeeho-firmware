// 功能：功能未能确认。
// 名称：ENGINE_set_ECDSA
// 地址：0x20c7b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_ECDSA(ENGINE *e,ECDSA_METHOD *ecdsa_meth)

{
  *(ECDSA_METHOD **)(e + 0x18) = ecdsa_meth;
  return 1;
}
