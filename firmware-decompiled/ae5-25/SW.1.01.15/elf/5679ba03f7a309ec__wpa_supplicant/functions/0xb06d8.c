// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_new、EVP_rc4、EVP_CipherInit_ex、EVP_CIPHER_CTX_set_padding、EVP_CIPHER_CTX_set_key_length，操作全局量 LAB_000b0778，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b06d8
// 地址：0xb06d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b06d8(uchar *param_1,int param_2,uint param_3,uchar *param_4,int param_5)

{
  EVP_CIPHER_CTX *ctx;
  EVP_CIPHER *cipher;
  int iVar1;
  int iStack_34;
  uchar auStack_30 [16];

  ctx = EVP_CIPHER_CTX_new();
  if (ctx == (EVP_CIPHER_CTX *)0x0) {
    iVar1 = -1;
  }
  else {
    cipher = EVP_rc4();
    iVar1 = EVP_CipherInit_ex(ctx,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,1);
    if ((((iVar1 == 0) || (iVar1 = EVP_CIPHER_CTX_set_padding(ctx,0), iVar1 == 0)) ||
        (iVar1 = EVP_CIPHER_CTX_set_key_length(ctx,param_2), iVar1 == 0)) ||
       (iVar1 = EVP_CipherInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,param_1,(uchar *)0x0,1),
       iVar1 == 0)) {
LAB_000b0778:
      iVar1 = -1;
    }
    else {
      for (; 0xf < param_3; param_3 = param_3 - 0x10) {
        iVar1 = EVP_CipherUpdate(ctx,auStack_30,&iStack_34,auStack_30,0x10);
        if (iVar1 == 0) goto LAB_000b0778;
      }
      iVar1 = EVP_CipherUpdate(ctx,param_4,&iStack_34,param_4,param_5);
      iVar1 = -(uint)(iVar1 == 0);
    }
    EVP_CIPHER_CTX_free(ctx);
  }
  return iVar1;
}
