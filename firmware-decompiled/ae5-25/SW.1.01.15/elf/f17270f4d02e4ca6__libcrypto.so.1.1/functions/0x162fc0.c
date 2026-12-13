// 功能：功能未能确认；可见对 X509_NAME_dup、X509_NAME_free 的调用。
// 名称：X509_NAME_set
// 地址：0x162fc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_set(X509_NAME **xn,X509_NAME *name)

{
  X509_NAME *pXVar1;

  if (*xn == name) {
    return (uint)(*xn != (X509_NAME *)0x0);
  }
  pXVar1 = X509_NAME_dup(name);
  if (pXVar1 != (X509_NAME *)0x0) {
    X509_NAME_free(*xn);
    *xn = pXVar1;
  }
  return (uint)(pXVar1 != (X509_NAME *)0x0);
}
