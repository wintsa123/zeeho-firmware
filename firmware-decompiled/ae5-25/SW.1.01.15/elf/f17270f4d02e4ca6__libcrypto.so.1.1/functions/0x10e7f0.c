// 功能：功能未能确认；可见对 EVP_PKEY_get0_EC_KEY、EC_KEY_up_ref 的调用。
// 名称：EVP_PKEY_get1_EC_KEY
// 地址：0x10e7f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ec_key_st * EVP_PKEY_get1_EC_KEY(EVP_PKEY *pkey)

{
  EC_KEY *key;

  key = (EC_KEY *)EVP_PKEY_get0_EC_KEY(pkey);
  if (key != (EC_KEY *)0x0) {
    EC_KEY_up_ref(key);
  }
  return key;
}
