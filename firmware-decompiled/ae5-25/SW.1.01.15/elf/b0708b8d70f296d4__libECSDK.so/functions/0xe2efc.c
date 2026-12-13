// 功能：通过过程链接表转发对 X509_STORE_get_by_subject 的调用。
// 名称：X509_STORE_get_by_subject
// 地址：0xe2efc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_get_by_subject(X509_STORE_CTX *vs,int type,X509_NAME *name,X509_OBJECT *ret)

{
  int iVar1;

  iVar1 = X509_STORE_get_by_subject(vs,type,name,ret);
  return iVar1;
}
