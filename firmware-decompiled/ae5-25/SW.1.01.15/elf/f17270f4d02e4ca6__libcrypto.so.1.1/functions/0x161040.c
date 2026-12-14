// 功能：实现 X509_NAME_ENTRY_get_data：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：X509_NAME_ENTRY_get_data
// 地址：0x161040
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_STRING * X509_NAME_ENTRY_get_data(X509_NAME_ENTRY *ne)

{
  ASN1_STRING *pAVar1;

  pAVar1 = (ASN1_STRING *)0x0;
  if (ne != (X509_NAME_ENTRY *)0x0) {
    pAVar1 = ne->value;
  }
  return pAVar1;
}
