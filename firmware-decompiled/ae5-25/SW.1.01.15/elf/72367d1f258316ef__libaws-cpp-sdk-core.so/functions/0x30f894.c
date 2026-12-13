// 功能：通过过程链接表转发对 EC_KEY_get0_public_key 的调用。
// 名称：EC_KEY_get0_public_key
// 地址：0x30f894
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_POINT * EC_KEY_get0_public_key(EC_KEY *key)

{
  EC_POINT *pEVar1;

  pEVar1 = EC_KEY_get0_public_key(key);
  return pEVar1;
}
