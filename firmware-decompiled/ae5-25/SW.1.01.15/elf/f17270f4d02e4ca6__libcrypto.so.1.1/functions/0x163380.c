// 功能：功能未能确认；可见对 X509_PUBKEY_set、i2d_X509_PUBKEY 的调用。
// 名称：i2d_PUBKEY
// 地址：0x163380
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_PUBKEY(EVP_PKEY *a,uchar **pp)

{
  int iVar1;
  X509_PUBKEY *local_c;

  local_c = (X509_PUBKEY *)0x0;
  if (a == (EVP_PKEY *)0x0) {
    return 0;
  }
  iVar1 = X509_PUBKEY_set(&local_c,a);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = i2d_X509_PUBKEY(local_c,pp);
    X509_PUBKEY_free(local_c);
  }
  return iVar1;
}
