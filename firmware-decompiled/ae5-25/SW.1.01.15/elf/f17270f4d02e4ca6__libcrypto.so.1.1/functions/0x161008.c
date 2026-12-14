// 功能：实现 X509_NAME_add_entry_by_NID：设置、写入或发送数据；调用 X509_NAME_ENTRY_create_by_NID、X509_NAME_add_entry、X509_NAME_ENTRY_free，根据条件分支处理。
// 名称：X509_NAME_add_entry_by_NID
// 地址：0x161008
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_add_entry_by_NID
              (X509_NAME *name,int nid,int type,uchar *bytes,int len,int loc,int set)

{
  X509_NAME_ENTRY *ne;
  int iVar1;

  ne = X509_NAME_ENTRY_create_by_NID((X509_NAME_ENTRY **)0x0,nid,type,bytes,len);
  iVar1 = 0;
  if (ne != (X509_NAME_ENTRY *)0x0) {
    iVar1 = X509_NAME_add_entry(name,ne,loc,set);
    X509_NAME_ENTRY_free(ne);
  }
  return iVar1;
}
