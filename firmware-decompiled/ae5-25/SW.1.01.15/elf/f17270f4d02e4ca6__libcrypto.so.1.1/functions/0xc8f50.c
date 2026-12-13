// 功能：功能未能确认；可见对 EC_GROUP_precompute_mult 的调用。
// 名称：EC_KEY_precompute_mult
// 地址：0xc8f50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_KEY_precompute_mult(EC_KEY *key,BN_CTX *ctx)

{
  int iVar1;

  if (*(EC_GROUP **)(key + 0xc) == (EC_GROUP *)0x0) {
    return 0;
  }
  iVar1 = EC_GROUP_precompute_mult(*(EC_GROUP **)(key + 0xc),ctx);
  return iVar1;
}
