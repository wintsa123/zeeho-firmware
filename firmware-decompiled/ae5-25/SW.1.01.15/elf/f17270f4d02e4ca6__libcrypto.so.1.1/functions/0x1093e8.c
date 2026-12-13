// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst 的调用。
// 名称：FUN_001093e8
// 地址：0x1093e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001093e8(undefined4 param_1,uchar *param_2,uchar *param_3)

{
  DES_key_schedule *ks1;
  DES_cblock *ivec;
  int enc;
  undefined4 uVar1;
  code *pcVar2;

  ks1 = (DES_key_schedule *)EVP_CIPHER_CTX_get_cipher_data();
  pcVar2 = (code *)ks1[3].ks[0].deslong[0];
  if (pcVar2 == (code *)0x0) {
    ivec = (DES_cblock *)EVP_CIPHER_CTX_iv_noconst(param_1);
    enc = EVP_CIPHER_CTX_encrypting(param_1);
    DES_ede3_cbc_encrypt(param_3,param_2,8,ks1,ks1 + 1,ks1 + 2,ivec,enc);
    return 1;
  }
  uVar1 = EVP_CIPHER_CTX_iv_noconst(param_1);
  (*pcVar2)(param_3,param_2,8,ks1,uVar1);
  return 1;
}
