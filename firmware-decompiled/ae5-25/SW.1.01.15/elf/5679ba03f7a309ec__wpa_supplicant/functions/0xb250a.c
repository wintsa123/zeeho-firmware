// 功能：功能未能确认；可见对 EVP_PKEY_CTX_new、EVP_PKEY_verify_init 的调用。
// 名称：FUN_000b250a
// 地址：0xb250a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b250a(EVP_PKEY *param_1,uchar *param_2,size_t param_3,uchar *param_4,size_t param_5)

{
  EVP_PKEY_CTX *ctx;
  int iVar1;
  int iVar2;

  ctx = EVP_PKEY_CTX_new(param_1,(ENGINE *)0x0);
  if ((ctx == (EVP_PKEY_CTX *)0x0) || (iVar2 = EVP_PKEY_verify_init(ctx), iVar2 < 1)) {
    iVar2 = -1;
    EVP_PKEY_CTX_free(ctx);
  }
  else {
    iVar1 = EVP_PKEY_verify(ctx,param_4,param_5,param_2,param_3);
    EVP_PKEY_CTX_free(ctx);
    iVar2 = 1;
    if (iVar1 != 1) {
      iVar2 = -(uint)(iVar1 != 0);
    }
  }
  return iVar2;
}
