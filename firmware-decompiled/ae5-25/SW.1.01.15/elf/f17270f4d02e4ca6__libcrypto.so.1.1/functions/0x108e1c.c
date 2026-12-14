// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting、DES_ede3_cbc_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00108e1c
// 地址：0x108e1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00108e1c(undefined4 param_1,uchar *param_2,uchar *param_3,uint param_4)

{
  int iVar1;
  DES_key_schedule *ks1;
  DES_cblock *pauVar2;
  int enc;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;

  ks1 = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data();
  pcVar5 = (code *)ks1[3].ks[0].deslong[0];
  if (pcVar5 != (code *)0x0) {
    uVar3 = EVP_CIPHER_CTX_iv_noconst(param_1);
    (*pcVar5)(param_3,param_2,param_4,ks1,uVar3);
    return 1;
  }
  if (0x3fffffff < param_4) {
    uVar6 = param_4;
    do {
      pauVar2 = (DES_cblock *)EVP_CIPHER_CTX_iv_noconst(param_1);
      enc = EVP_CIPHER_CTX_encrypting(param_1);
      iVar1 = param_4 - uVar6;
      iVar4 = param_4 - uVar6;
      uVar6 = uVar6 + 0xc0000000;
      DES_ede3_cbc_encrypt
                (param_3 + iVar4,param_2 + iVar1,0x40000000,ks1,ks1 + 1,ks1 + 2,pauVar2,enc);
    } while (0x3fffffff < uVar6);
    uVar6 = param_4 + 0xc0000000;
    param_4 = param_4 & 0x3fffffff;
    iVar4 = (uVar6 & 0xc0000000) + 0x40000000;
    param_3 = param_3 + iVar4;
    param_2 = param_2 + iVar4;
  }
  if (param_4 == 0) {
    return 1;
  }
  pauVar2 = (DES_cblock *)EVP_CIPHER_CTX_iv_noconst(param_1);
  iVar4 = EVP_CIPHER_CTX_encrypting(param_1);
  DES_ede3_cbc_encrypt(param_3,param_2,param_4,ks1,ks1 + 1,ks1 + 2,pauVar2,iVar4);
  return 1;
}
