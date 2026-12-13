// 功能：功能未能确认；可见对 EC_KEY_new、EC_KEY_set_group 的调用。
// 名称：FUN_000b20e8
// 地址：0xb20e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_000b20e8(undefined4 *param_1,EC_POINT *param_2)

{
  EC_KEY *key;
  ulong e;
  char *pcVar1;
  int iVar2;
  EVP_PKEY *pkey;

  key = EC_KEY_new();
  if (((key == (EC_KEY *)0x0) || (iVar2 = EC_KEY_set_group(key,(EC_GROUP *)*param_1), iVar2 != 1))
     || (iVar2 = EC_KEY_set_public_key(key,param_2), iVar2 != 1)) {
    e = ERR_get_error();
    pcVar1 = ERR_error_string(e,(char *)0x0);
    pkey = (EVP_PKEY *)0x0;
    FUN_000204c8(5,"OpenSSL: Failed to set EC_KEY: %s",pcVar1);
  }
  else {
    EC_KEY_set_asn1_flag(key,1);
    pkey = EVP_PKEY_new();
    if ((pkey != (EVP_PKEY *)0x0) && (iVar2 = EVP_PKEY_assign(pkey,0x198,key), iVar2 == 1)) {
      return pkey;
    }
    FUN_000204c8(5,"OpenSSL: Could not create EVP_PKEY");
  }
  EVP_PKEY_free(pkey);
  EC_KEY_free(key);
  return (EVP_PKEY *)0x0;
}
