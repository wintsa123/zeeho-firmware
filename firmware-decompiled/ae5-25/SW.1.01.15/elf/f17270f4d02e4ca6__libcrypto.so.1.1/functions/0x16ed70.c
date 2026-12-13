// 功能：功能未能确认。
// 名称：X509_PURPOSE_get0_name
// 地址：0x16ed70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * X509_PURPOSE_get0_name(X509_PURPOSE *xp)

{
  return xp->name;
}
