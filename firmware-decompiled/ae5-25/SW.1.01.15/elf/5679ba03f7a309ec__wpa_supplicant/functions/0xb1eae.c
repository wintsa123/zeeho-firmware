// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i_ECPrivateKey、ERR_get_error、ERR_error_string、FUN_000204c8、EC_KEY_set_conv_form，使用字符串 "OpenSSL: d2i_ECPrivateKey() failed: %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_000b1eae
// 地址：0xb1eae
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_000b1eae(uchar *param_1,long param_2,undefined4 param_3)

{
  EC_KEY *eckey;
  ulong e;
  char *pcVar1;
  EVP_PKEY *pkey;
  int iVar2;
  undefined4 extraout_r3;
  uchar *local_14;
  undefined4 uStack_10;

  local_14 = param_1;
  uStack_10 = param_3;
  eckey = d2i_ECPrivateKey((EC_KEY **)0x0,&local_14,param_2);
  if (eckey == (EC_KEY *)0x0) {
    e = ERR_get_error();
    pcVar1 = ERR_error_string(e,(char *)0x0);
    FUN_000204c8(3,"OpenSSL: d2i_ECPrivateKey() failed: %s",pcVar1,extraout_r3,param_1);
    pkey = (EVP_PKEY *)0x0;
  }
  else {
    EC_KEY_set_conv_form(eckey,POINT_CONVERSION_COMPRESSED);
    pkey = EVP_PKEY_new();
    if ((pkey != (EVP_PKEY *)0x0) && (iVar2 = EVP_PKEY_assign(pkey,0x198,eckey), iVar2 == 1)) {
      return pkey;
    }
    EC_KEY_free(eckey);
  }
  EVP_PKEY_free(pkey);
  return (EVP_PKEY *)0x0;
}
