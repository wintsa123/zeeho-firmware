// 功能：通过过程链接表转发对 EC_KEY_get0_private_key 的调用。
// 名称：EC_KEY_get0_private_key
// 地址：0x2ea4b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * EC_KEY_get0_private_key(EC_KEY *key)

{
  BIGNUM *pBVar1;

  pBVar1 = EC_KEY_get0_private_key(key);
  return pBVar1;
}
