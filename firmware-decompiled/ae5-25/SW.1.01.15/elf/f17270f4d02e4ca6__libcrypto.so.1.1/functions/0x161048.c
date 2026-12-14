// 功能：实现 X509_NAME_get_text_by_OBJ：查询、读取或获取所需数据；调用 X509_NAME_get_index_by_OBJ、X509_NAME_get_entry、X509_NAME_ENTRY_get_data、memcpy，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_get_text_by_OBJ
// 地址：0x161048
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_get_text_by_OBJ(X509_NAME *name,ASN1_OBJECT *obj,char *buf,int len)

{
  int loc;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *pAVar1;
  size_t __n;

  loc = X509_NAME_get_index_by_OBJ(name,obj,-1);
  if (loc < 0) {
    __n = 0xffffffff;
  }
  else {
    ne = X509_NAME_get_entry(name,loc);
    pAVar1 = X509_NAME_ENTRY_get_data(ne);
    if (buf == (char *)0x0) {
      return pAVar1->length;
    }
    if (len < 1) {
      __n = 0;
    }
    else {
      __n = pAVar1->length;
      if (len <= (int)__n) {
        __n = len - 1;
      }
      memcpy(buf,pAVar1->data,__n);
      buf[__n] = '\0';
    }
  }
  return __n;
}
