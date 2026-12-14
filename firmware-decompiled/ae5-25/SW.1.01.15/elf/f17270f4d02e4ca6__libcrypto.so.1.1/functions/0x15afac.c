// 功能：实现 X509_check_private_key：检查条件或比较数据并返回判断结果；调用 X509_get0_pubkey、ERR_put_error、EVP_PKEY_cmp，使用字符串 "crypto/x509/x509_cmp.c"，根据条件分支处理，返回处理结果。
// 名称：X509_check_private_key
// 地址：0x15afac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_check_private_key(X509 *x509,EVP_PKEY *pkey)

{
  EVP_PKEY *a;
  int iVar1;

  a = (EVP_PKEY *)X509_get0_pubkey(x509);
  if (a == (EVP_PKEY *)0x0) {
    ERR_put_error(0xb,0x80,0x75,"crypto/x509/x509_cmp.c",300);
    return 0;
  }
  iVar1 = EVP_PKEY_cmp(a,pkey);
  if (iVar1 == -1) {
    ERR_put_error(0xb,0x80,0x73,"crypto/x509/x509_cmp.c",0x129);
    return 0;
  }
  if (iVar1 == 0) {
    ERR_put_error(0xb,0x80,0x74,"crypto/x509/x509_cmp.c",0x126);
    return 0;
  }
  if (iVar1 == -2) {
    ERR_put_error(0xb,0x80,0x75,"crypto/x509/x509_cmp.c",300);
    return 0;
  }
  return (uint)(0 < iVar1);
}
