// 功能：功能未能确认；可见对 EVP_PKEY_size、EVP_PKEY_CTX_new 的调用。
// 名称：FUN_00076474
// 地址：0x76474
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00076474(EVP_PKEY *param_1,uchar *param_2,size_t param_3)

{
  int iVar1;
  EVP_PKEY_CTX *ctx;
  int iVar2;
  uchar *sig;
  size_t local_1c [2];

  local_1c[0] = EVP_PKEY_size(param_1);
  iVar1 = FUN_00033cfc();
  if (iVar1 == 0) {
    return 0;
  }
  ctx = EVP_PKEY_CTX_new(param_1,(ENGINE *)0x0);
  if ((ctx != (EVP_PKEY_CTX *)0x0) && (iVar2 = EVP_PKEY_sign_init(ctx), 0 < iVar2)) {
    sig = (uchar *)FUN_00033de6(iVar1,0);
    iVar2 = EVP_PKEY_sign(ctx,sig,local_1c,param_2,param_3);
    if (0 < iVar2) {
      FUN_00033de6(iVar1,local_1c[0]);
      goto LAB_000764a0;
    }
  }
  FUN_00033dac(iVar1);
  iVar1 = 0;
LAB_000764a0:
  EVP_PKEY_CTX_free(ctx);
  return iVar1;
}
