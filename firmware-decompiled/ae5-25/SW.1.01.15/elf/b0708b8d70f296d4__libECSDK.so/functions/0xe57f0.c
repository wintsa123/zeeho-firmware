// 功能：通过过程链接表转发对 X509_NAME_ENTRY_set_data 的调用。
// 名称：X509_NAME_ENTRY_set_data
// 地址：0xe57f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_ENTRY_set_data(X509_NAME_ENTRY *ne,int type,uchar *bytes,int len)

{
  int iVar1;

  iVar1 = X509_NAME_ENTRY_set_data(ne,type,bytes,len);
  return iVar1;
}
