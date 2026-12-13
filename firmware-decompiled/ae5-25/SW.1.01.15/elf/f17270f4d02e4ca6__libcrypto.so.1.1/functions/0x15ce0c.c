// 功能：功能未能确认。
// 名称：X509_TRUST_get_flags
// 地址：0x15ce0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_TRUST_get_flags(X509_TRUST *xp)

{
  return xp->flags;
}
