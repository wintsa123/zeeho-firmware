// 功能：实现 d2i_X509_AUX：处理相关业务逻辑；调用 d2i_X509、d2i_X509_CERT_AUX、X509_free，根据条件分支处理，返回处理结果。
// 名称：d2i_X509_AUX
// 地址：0x163848
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * d2i_X509_AUX(X509 **a,uchar **pp,long length)

{
  bool bVar1;
  X509 *a_00;
  X509_CERT_AUX *pXVar2;
  int len;
  uchar *local_24 [2];

  local_24[0] = *pp;
  bVar1 = true;
  if (a != (X509 **)0x0) {
    bVar1 = *a == (X509 *)0x0;
  }
  a_00 = d2i_X509(a,local_24,length);
  if (a_00 == (X509 *)0x0) {
    return (X509 *)0x0;
  }
  len = length - ((int)local_24[0] - (int)*pp);
  if ((len < 1) ||
     (pXVar2 = d2i_X509_CERT_AUX((X509_CERT_AUX **)&a_00[1].rfc3779_asid,local_24,len),
     pXVar2 != (X509_CERT_AUX *)0x0)) {
    *pp = local_24[0];
    return a_00;
  }
  if (!bVar1) {
    return (X509 *)0x0;
  }
  X509_free(a_00);
  if (a == (X509 **)0x0) {
    return (X509 *)0x0;
  }
  *a = (X509 *)0x0;
  return (X509 *)0x0;
}
