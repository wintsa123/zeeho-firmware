// 功能：功能未能确认。
// 名称：X509_TRUST_get_trust
// 地址：0x15ce14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_TRUST_get_trust(X509_TRUST *xp)

{
  return xp->trust;
}
