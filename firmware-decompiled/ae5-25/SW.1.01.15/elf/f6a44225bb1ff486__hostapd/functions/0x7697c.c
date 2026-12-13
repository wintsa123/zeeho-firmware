// 功能：功能未能确认；可见对 EVP_sha384、EVP_sha512 的调用。
// 名称：FUN_0007697c
// 地址：0x7697c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007697c(X509_REQ *param_1,EVP_PKEY *param_2,int param_3)

{
  EVP_MD *md;
  int iVar1;
  undefined4 uVar2;
  uchar *local_14;

  local_14 = (uchar *)0x0;
  if (param_3 == 6) {
    md = EVP_sha384();
  }
  else if (param_3 == 7) {
    md = EVP_sha512();
  }
  else {
    if (param_3 != 4) {
      return 0;
    }
    md = EVP_sha256();
  }
  iVar1 = X509_REQ_sign(param_1,param_2,md);
  if ((iVar1 == 0) || (iVar1 = i2d_X509_REQ(param_1,&local_14), iVar1 < 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00033e54(local_14);
    CRYPTO_free(local_14);
  }
  return uVar2;
}
