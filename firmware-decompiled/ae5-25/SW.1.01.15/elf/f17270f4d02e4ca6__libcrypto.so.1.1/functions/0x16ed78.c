// 功能：功能未能确认。
// 名称：X509_PURPOSE_get_trust
// 地址：0x16ed78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_PURPOSE_get_trust(X509_PURPOSE *xp)

{
  return xp->trust;
}
