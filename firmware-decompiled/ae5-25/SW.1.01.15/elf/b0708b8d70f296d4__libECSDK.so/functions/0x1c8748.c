// 功能：实现 EC_KEY_free：清理、释放相关资源或注销对象；调用 CRYPTO_add_lock、EC_GROUP_free、EC_POINT_free、BN_clear_free、EC_EX_DATA_free_all_data，使用字符串 "ec_key.c"，根据条件分支处理。
// 名称：EC_KEY_free
// 地址：0x1c8748
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_KEY_free(EC_KEY *key)

{
  int iVar1;

  if (key == (EC_KEY *)0x0) {
    return;
  }
  iVar1 = CRYPTO_add_lock((int *)(key + 0x18),-1,0x21,"ec_key.c",0x71);
  if (0 < iVar1) {
    return;
  }
  if (*(EC_GROUP **)(key + 4) != (EC_GROUP *)0x0) {
    EC_GROUP_free(*(EC_GROUP **)(key + 4));
  }
  if (*(EC_POINT **)(key + 8) != (EC_POINT *)0x0) {
    EC_POINT_free(*(EC_POINT **)(key + 8));
  }
  if (*(BIGNUM **)(key + 0xc) != (BIGNUM *)0x0) {
    BN_clear_free(*(BIGNUM **)(key + 0xc));
  }
  EC_EX_DATA_free_all_data(key + 0x20);
  OPENSSL_cleanse(key,0x24);
  CRYPTO_free(key);
  return;
}
