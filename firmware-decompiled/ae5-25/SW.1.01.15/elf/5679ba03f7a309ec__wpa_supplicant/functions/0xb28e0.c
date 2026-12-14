// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_sha384、EVP_sha512、EVP_sha256、X509_REQ_sign、i2d_X509_REQ，根据条件分支处理，返回处理结果。
// 名称：FUN_000b28e0
// 地址：0xb28e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b28e0(X509_REQ *param_1,EVP_PKEY *param_2,int param_3)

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
    uVar2 = FUN_00020fe8(local_14);
    CRYPTO_free(local_14);
  }
  return uVar2;
}
