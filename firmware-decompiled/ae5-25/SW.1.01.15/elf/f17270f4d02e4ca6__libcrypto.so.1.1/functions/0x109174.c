// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting、DES_ecb3_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00109174
// 地址：0x109174
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00109174(EVP_CIPHER_CTX *param_1,int param_2,int param_3,uint param_4)

{
  EVP_CIPHER *pEVar1;
  DES_key_schedule *ks1;
  int iVar2;
  int iVar3;
  int enc;
  uint uVar4;
  uint uVar5;

  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  uVar5 = pEVar1->block_size;
  if (uVar5 <= param_4) {
    uVar4 = 0;
    do {
      ks1 = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data(param_1);
      iVar2 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      iVar3 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      enc = EVP_CIPHER_CTX_encrypting(param_1);
      DES_ecb3_encrypt((const_DES_cblock *)(param_3 + uVar4),(DES_cblock *)(param_2 + uVar4),ks1,
                       (DES_key_schedule *)(iVar2 + 0x80),(DES_key_schedule *)(iVar3 + 0x100),enc);
      uVar4 = uVar4 + uVar5;
    } while (uVar4 <= param_4 - uVar5);
  }
  return 1;
}
