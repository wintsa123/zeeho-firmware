// 功能：功能未能确认。
// 名称：X509_TRUST_get_trust
// 地址：0x1e8b68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_TRUST_get_trust(X509_TRUST *xp)

{
  return xp->trust;
}
