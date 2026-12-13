// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、memcpy 的调用。
// 名称：FUN_00105788
// 地址：0x105788
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00105788(EVP_CIPHER_CTX *param_1,uchar *param_2,void *param_3)

{
  AES_KEY *key;
  int iVar1;

  key = (AES_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  if (param_3 != (void *)0x0 || param_2 != (uchar *)0x0) {
    if (param_2 == (uchar *)0x0) {
      if (key[2].rd_key[2] == 0) {
        memcpy((void *)key[2].rd_key[0x2a],param_3,key[2].rd_key[0x39]);
      }
      else {
        CRYPTO_ocb128_setiv(key[2].rd_key + 4,param_3,key[2].rd_key[0x39],key[2].rd_key[0x3a]);
      }
      key[2].rd_key[3] = 1;
      return 1;
    }
    if ((DAT_001dc920 & 4) == 0) {
      iVar1 = EVP_CIPHER_CTX_key_length(param_1);
      AES_set_encrypt_key(param_2,iVar1 << 3,key);
      iVar1 = EVP_CIPHER_CTX_key_length(param_1);
      AES_set_decrypt_key(param_2,iVar1 << 3,(AES_KEY *)(key[1].rd_key + 1));
      iVar1 = CRYPTO_ocb128_init(key[2].rd_key + 4,key,(AES_KEY *)(key[1].rd_key + 1),
                                 AES_encrypt + 1,AES_decrypt + 1,0);
    }
    else {
      iVar1 = EVP_CIPHER_CTX_key_length(param_1);
      FUN_00062400(param_2,iVar1 << 3,key);
      iVar1 = EVP_CIPHER_CTX_key_length(param_1);
      FUN_00062620(param_2,iVar1 << 3,key[1].rd_key + 1);
      iVar1 = CRYPTO_ocb128_init(key[2].rd_key + 4,key,key[1].rd_key + 1,&LAB_00062680,&LAB_000626e0
                                 ,0);
    }
    if (iVar1 == 0) {
      return 0;
    }
    if ((param_3 != (void *)0x0) ||
       ((key[2].rd_key[3] != 0 && (param_3 = (void *)key[2].rd_key[0x2a], param_3 != (void *)0x0))))
    {
      iVar1 = CRYPTO_ocb128_setiv(key[2].rd_key + 4,param_3,key[2].rd_key[0x39],key[2].rd_key[0x3a])
      ;
      if (iVar1 != 1) {
        return 0;
      }
      key[2].rd_key[3] = 1;
    }
    key[2].rd_key[2] = 1;
  }
  return 1;
}
