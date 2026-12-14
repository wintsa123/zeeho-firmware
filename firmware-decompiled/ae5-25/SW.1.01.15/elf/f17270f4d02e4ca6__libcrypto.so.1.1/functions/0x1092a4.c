// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting、DES_ede3_cfb_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001092a4
// 地址：0x1092a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001092a4(undefined4 param_1,uchar *param_2,uchar *param_3,uint param_4)

{
  DES_key_schedule *pDVar1;
  int iVar2;
  int iVar3;
  DES_cblock *pauVar4;
  int enc;
  int iVar5;
  int iVar6;
  uint uVar7;
  uchar *local_2c;

  local_2c = param_3;
  if (0x3fffffff < param_4) {
    uVar7 = param_4;
    do {
      pDVar1 = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data(param_1);
      iVar2 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      iVar3 = EVP_CIPHER_CTX_get_cipher_data(param_1);
      pauVar4 = (DES_cblock *)EVP_CIPHER_CTX_iv_noconst(param_1);
      enc = EVP_CIPHER_CTX_encrypting(param_1);
      iVar6 = param_4 - uVar7;
      iVar5 = param_4 - uVar7;
      uVar7 = uVar7 + 0xc0000000;
      DES_ede3_cfb_encrypt
                (param_3 + iVar5,param_2 + iVar6,8,0x40000000,pDVar1,
                 (DES_key_schedule *)(iVar2 + 0x80),(DES_key_schedule *)(iVar3 + 0x100),pauVar4,enc)
      ;
    } while (0x3fffffff < uVar7);
    uVar7 = param_4 + 0xc0000000;
    param_4 = param_4 & 0x3fffffff;
    iVar6 = (uVar7 & 0xc0000000) + 0x40000000;
    param_2 = param_2 + iVar6;
    local_2c = param_3 + iVar6;
  }
  if (param_4 == 0) {
    return 1;
  }
  pDVar1 = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data(param_1);
  iVar6 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  iVar5 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  pauVar4 = (DES_cblock *)EVP_CIPHER_CTX_iv_noconst(param_1);
  iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
  DES_ede3_cfb_encrypt
            (local_2c,param_2,8,param_4,pDVar1,(DES_key_schedule *)(iVar6 + 0x80),
             (DES_key_schedule *)(iVar5 + 0x100),pauVar4,iVar2);
  return 1;
}
