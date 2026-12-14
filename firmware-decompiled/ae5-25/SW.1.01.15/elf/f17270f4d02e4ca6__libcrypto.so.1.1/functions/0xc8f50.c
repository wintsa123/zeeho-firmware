// 功能：实现 EC_KEY_precompute_mult：处理相关业务逻辑；调用 EC_GROUP_precompute_mult，根据条件分支处理，读写参数对象字段，返回处理结果。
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
