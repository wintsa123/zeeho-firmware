// 功能：功能未能确认；可见对 X509_TRUST_get_by_id、ERR_put_error 的调用。
// 名称：X509_TRUST_set
// 地址：0x15cc60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_TRUST_set(int *t,int trust)

{
  int iVar1;

  iVar1 = X509_TRUST_get_by_id(trust);
  if (iVar1 == -1) {
    ERR_put_error(0xb,0x8d,0x7b,"crypto/x509/x509_trs.c",0x74);
    return 0;
  }
  *t = trust;
  return 1;
}
