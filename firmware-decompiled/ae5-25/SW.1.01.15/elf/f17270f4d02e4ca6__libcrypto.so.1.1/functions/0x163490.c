// 功能：功能未能确认；可见对 EVP_PKEY_new、ERR_put_error 的调用。
// 名称：i2d_DSA_PUBKEY
// 地址：0x163490
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_DSA_PUBKEY(DSA *a,uchar **pp)

{
  EVP_PKEY *pkey;
  int iVar1;

  iVar1 = 0;
  if (a != (DSA *)0x0) {
    pkey = EVP_PKEY_new();
    if (pkey == (EVP_PKEY *)0x0) {
      iVar1 = -1;
      ERR_put_error(0xd,0xa1,0x41,"crypto/x509/x_pubkey.c",0x120);
    }
    else {
      EVP_PKEY_set1_DSA(pkey,a);
      iVar1 = i2d_PUBKEY(pkey,pp);
      EVP_PKEY_free(pkey);
    }
  }
  return iVar1;
}
