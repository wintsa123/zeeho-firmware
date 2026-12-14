// 功能：实现 EC_GROUP_free：清理、释放相关资源或注销对象；调用 FUN_000c9594、BN_MONT_CTX_free、EC_POINT_free、BN_free、CRYPTO_free，根据条件分支处理。
// 名称：EC_GROUP_free
// 地址：0xc9858
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_GROUP_free(EC_GROUP *group)

{
  if (group == (EC_GROUP *)0x0) {
    return;
  }
  if (*(code **)(*(int *)group + 0xc) != (code *)0x0) {
    (**(code **)(*(int *)group + 0xc))();
  }
  FUN_000c9594(group);
  BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0x58));
  EC_POINT_free(*(EC_POINT **)(group + 4));
  BN_free(*(BIGNUM **)(group + 8));
  BN_free(*(BIGNUM **)(group + 0xc));
  CRYPTO_free(*(void **)(group + 0x1c));
  CRYPTO_free(group);
  return;
}
