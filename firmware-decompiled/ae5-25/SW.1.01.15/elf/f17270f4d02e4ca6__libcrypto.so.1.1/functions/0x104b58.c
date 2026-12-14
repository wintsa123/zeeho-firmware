// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、memcpy、CRYPTO_gcm128_setiv、AES_set_encrypt_key、CRYPTO_gcm128_init，操作全局量 DAT_001dc920、LAB_00063fa0_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00104b58
// 地址：0x104b58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00104b58(int param_1,uchar *param_2,void *param_3,undefined4 param_4)

{
  AES_KEY *key;
  int bits;
  uint *puVar1;

  key = (AES_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  if (param_3 == (void *)0x0 && param_2 == (uchar *)0x0) {
    return 1;
  }
  if (param_2 == (uchar *)0x0) {
    if (key[1].rd_key[1] == 0) {
      memcpy((void *)key[2].rd_key[0x30],param_3,key[2].rd_key[0x31]);
    }
    else {
      CRYPTO_gcm128_setiv(key[1].rd_key + 3);
    }
    key[1].rd_key[2] = 1;
    key[2].rd_key[0x33] = 0;
    return 1;
  }
  puVar1 = key[1].rd_key + 3;
  bits = *(int *)(param_1 + 0x58) << 3;
  if ((DAT_001dc920 & 4) == 0) {
    if ((DAT_001dc920 & 1) == 0) {
      AES_set_encrypt_key(param_2,bits,key);
      CRYPTO_gcm128_init(puVar1,key,AES_encrypt + 1,0x2d8,param_4);
      key[2].rd_key[0x35] = 0;
    }
    else {
      AES_set_encrypt_key(param_2,bits,key);
      CRYPTO_gcm128_init(puVar1,key,AES_encrypt + 1,0x2d8,param_4);
      key[2].rd_key[0x35] = (uint)&LAB_00063fa0_1;
    }
  }
  else {
    FUN_00062400();
    CRYPTO_gcm128_init(puVar1,key,&LAB_00062680,0x5b8,param_4);
    key[2].rd_key[0x35] = (uint)&LAB_00062b60;
  }
  if ((param_3 != (void *)0x0) ||
     ((key[1].rd_key[2] != 0 && (param_3 = (void *)key[2].rd_key[0x30], param_3 != (void *)0x0)))) {
    CRYPTO_gcm128_setiv(puVar1,param_3,key[2].rd_key[0x31]);
    key[1].rd_key[2] = 1;
  }
  key[1].rd_key[1] = 1;
  return 1;
}
