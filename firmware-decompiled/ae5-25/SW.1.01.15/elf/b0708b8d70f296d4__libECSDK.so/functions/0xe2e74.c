// 功能：通过过程链接表转发对 X509_cmp_time 的调用。
// 名称：X509_cmp_time
// 地址：0xe2e74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_cmp_time(ASN1_TIME *s,time_t *t)

{
  int iVar1;

  iVar1 = X509_cmp_time(s,t);
  return iVar1;
}
