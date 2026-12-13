// 功能：通过过程链接表转发对 X509_subject_name_cmp 的调用。
// 名称：X509_subject_name_cmp
// 地址：0xe0a20
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_subject_name_cmp(X509 *a,X509 *b)

{
  int iVar1;

  iVar1 = X509_subject_name_cmp(a,b);
  return iVar1;
}
