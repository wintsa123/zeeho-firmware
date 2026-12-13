// 功能：通过过程链接表转发对 X509_NAME_ENTRY_create_by_txt 的调用。
// 名称：X509_NAME_ENTRY_create_by_txt
// 地址：0xdf81c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY *
X509_NAME_ENTRY_create_by_txt(X509_NAME_ENTRY **ne,char *field,int type,uchar *bytes,int len)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = X509_NAME_ENTRY_create_by_txt(ne,field,type,bytes,len);
  return pXVar1;
}
