// 功能：功能未能确认；可见对 X509_TRUST_get_by_id、ERR_put_error 的调用。
// 名称：X509_TRUST_set
// 地址：0x1e89ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_TRUST_set(int *t,int trust)

{
  int iVar1;

  iVar1 = X509_TRUST_get_by_id(trust);
  if (iVar1 == -1) {
    ERR_put_error(0xb,0x8d,0x7b,"x509_trs.c",0xab);
    return 0;
  }
  *t = trust;
  return 1;
}
