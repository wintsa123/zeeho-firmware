// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_new、EVP_EncryptInit_ex 的调用。
// 名称：FUN_000b0814
// 地址：0xb0814
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

EVP_CIPHER_CTX * FUN_000b0814(uchar *param_1,undefined4 param_2,undefined4 param_3)

{
  EVP_CIPHER *cipher;
  EVP_CIPHER_CTX *ctx;
  int iVar1;
  uchar *puVar2;
  undefined4 uVar3;

  puVar2 = param_1;
  uVar3 = param_2;
  cipher = (EVP_CIPHER *)FUN_000b0584(param_2);
  if (cipher == (EVP_CIPHER *)0x0) {
    FUN_000204c8(3,"%s: Unsupported len=%u","aes_encrypt_init",param_2,puVar2,uVar3,param_3);
    ctx = (EVP_CIPHER_CTX *)0x0;
  }
  else {
    ctx = EVP_CIPHER_CTX_new();
    if (ctx != (EVP_CIPHER_CTX *)0x0) {
      iVar1 = EVP_EncryptInit_ex(ctx,cipher,(ENGINE *)0x0,param_1,(uchar *)0x0);
      if (iVar1 == 1) {
        EVP_CIPHER_CTX_set_padding(ctx,0);
      }
      else {
        free(ctx);
        ctx = (EVP_CIPHER_CTX *)0x0;
      }
    }
  }
  return ctx;
}
