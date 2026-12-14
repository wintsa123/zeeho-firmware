// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000252ba、EVP_aes_192_cbc、EVP_aes_256_cbc、EVP_aes_128_cbc、EVP_des_ede3_cbc，按多分支选择处理路径，返回处理结果。
// 名称：FUN_000b0d70
// 地址：0xb0d70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b0d70(undefined4 param_1,uchar *param_2,uchar *param_3,int param_4)

{
  undefined4 *__ptr;
  EVP_CIPHER *cipher;
  EVP_CIPHER_CTX *pEVar1;
  int iVar2;

  __ptr = (undefined4 *)FUN_000252ba(8);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  switch(param_1) {
  case 1:
    if (param_4 == 0x18) {
      cipher = EVP_aes_192_cbc();
    }
    else if (param_4 == 0x20) {
      cipher = EVP_aes_256_cbc();
    }
    else {
      if (param_4 != 0x10) goto switchD_000b0d8e_default;
      cipher = EVP_aes_128_cbc();
    }
    break;
  case 2:
    cipher = EVP_des_ede3_cbc();
    break;
  case 3:
    cipher = EVP_des_cbc();
    break;
  case 4:
    cipher = EVP_rc2_ecb();
    break;
  case 5:
    cipher = EVP_rc4();
    break;
  default:
    goto switchD_000b0d8e_default;
  }
  pEVar1 = EVP_CIPHER_CTX_new();
  *__ptr = pEVar1;
  if ((((pEVar1 == (EVP_CIPHER_CTX *)0x0) ||
       (iVar2 = EVP_EncryptInit_ex(pEVar1,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0),
       iVar2 == 0)) || (iVar2 = EVP_CIPHER_CTX_set_padding((EVP_CIPHER_CTX *)*__ptr,0), iVar2 == 0))
     || ((iVar2 = EVP_CIPHER_CTX_set_key_length((EVP_CIPHER_CTX *)*__ptr,param_4), iVar2 == 0 ||
         (iVar2 = EVP_EncryptInit_ex((EVP_CIPHER_CTX *)*__ptr,(EVP_CIPHER *)0x0,(ENGINE *)0x0,
                                     param_3,param_2), iVar2 == 0)))) {
    pEVar1 = (EVP_CIPHER_CTX *)*__ptr;
  }
  else {
    pEVar1 = EVP_CIPHER_CTX_new();
    __ptr[1] = pEVar1;
    if (((pEVar1 != (EVP_CIPHER_CTX *)0x0) &&
        (iVar2 = EVP_DecryptInit_ex(pEVar1,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0),
        iVar2 != 0)) &&
       ((iVar2 = EVP_CIPHER_CTX_set_padding((EVP_CIPHER_CTX *)__ptr[1],0), iVar2 != 0 &&
        ((iVar2 = EVP_CIPHER_CTX_set_key_length((EVP_CIPHER_CTX *)__ptr[1],param_4), iVar2 != 0 &&
         (iVar2 = EVP_DecryptInit_ex((EVP_CIPHER_CTX *)__ptr[1],(EVP_CIPHER *)0x0,(ENGINE *)0x0,
                                     param_3,param_2), iVar2 != 0)))))) {
      return __ptr;
    }
    EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)*__ptr);
    pEVar1 = (EVP_CIPHER_CTX *)__ptr[1];
  }
  if (pEVar1 != (EVP_CIPHER_CTX *)0x0) {
    EVP_CIPHER_CTX_free(pEVar1);
  }
switchD_000b0d8e_default:
  free(__ptr);
  return (undefined4 *)0x0;
}
