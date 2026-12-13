// 功能：功能未能确认；可见对 EVP_PKEY_get0_EC_KEY、EC_KEY_get0_private_key 的调用。
// 名称：FUN_00076462
// 地址：0x76462
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00076462(void)

{
  EC_KEY *key;

  key = (EC_KEY *)EVP_PKEY_get0_EC_KEY();
  if (key == (EC_KEY *)0x0) {
    return;
  }
  EC_KEY_get0_private_key(key);
  return;
}
