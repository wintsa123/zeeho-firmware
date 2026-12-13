// 功能：功能未能确认；可见对 X509_PURPOSE_get_by_id、ERR_put_error 的调用。
// 名称：X509_PURPOSE_set
// 地址：0x16eb70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_PURPOSE_set(int *p,int purpose)

{
  int iVar1;

  iVar1 = X509_PURPOSE_get_by_id(purpose);
  if (iVar1 == -1) {
    ERR_put_error(0x22,0x8d,0x92,"crypto/x509v3/v3_purp.c",0x62);
    return 0;
  }
  *p = purpose;
  return 1;
}
