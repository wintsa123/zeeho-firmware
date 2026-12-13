// 功能：功能未能确认；可见对 EVP_PKEY_get0_EC_KEY、EC_KEY_get0_public_key 的调用。
// 名称：FUN_000b23b4
// 地址：0xb23b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b23b4(void)

{
  EC_KEY *key;

  key = (EC_KEY *)EVP_PKEY_get0_EC_KEY();
  if (key == (EC_KEY *)0x0) {
    return;
  }
  EC_KEY_get0_public_key(key);
  return;
}
