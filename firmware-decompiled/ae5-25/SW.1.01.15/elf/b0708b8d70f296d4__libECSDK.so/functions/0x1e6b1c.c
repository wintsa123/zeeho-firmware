// 功能：调用 X509v3_get_ext_by_NID 并返回其结果。
// 名称：X509_REVOKED_get_ext_by_NID
// 地址：0x1e6b1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REVOKED_get_ext_by_NID(X509_REVOKED *x,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509v3_get_ext_by_NID(x->extensions,nid,lastpos);
  return iVar1;
}
