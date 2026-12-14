// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting、DES_ecb_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00108b18
// 地址：0x108b18
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00108b18(EVP_CIPHER_CTX *param_1,int param_2,int param_3,uint param_4)

{
  EVP_CIPHER *pEVar1;
  DES_key_schedule *ks;
  int enc;
  const_DES_cblock *input;
  DES_cblock *output;
  uint uVar2;
  uint uVar3;

  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  uVar3 = pEVar1->block_size;
  if (uVar3 <= param_4) {
    uVar2 = 0;
    do {
      ks = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data(param_1);
      enc = EVP_CIPHER_CTX_encrypting(param_1);
      output = (DES_cblock *)(param_2 + uVar2);
      input = (const_DES_cblock *)(param_3 + uVar2);
      uVar2 = uVar2 + uVar3;
      DES_ecb_encrypt(input,output,ks,enc);
    } while (uVar2 <= param_4 - uVar3);
  }
  return 1;
}
