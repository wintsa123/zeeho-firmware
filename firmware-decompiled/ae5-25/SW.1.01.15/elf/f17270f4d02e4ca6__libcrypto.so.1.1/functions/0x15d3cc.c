// 功能：实现 X509_EXTENSION_set_data：设置、写入或发送数据；调用 ASN1_OCTET_STRING_set，根据条件分支处理，返回处理结果。
// 名称：X509_EXTENSION_set_data
// 地址：0x15d3cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_EXTENSION_set_data(X509_EXTENSION *ex,ASN1_OCTET_STRING *data)

{
  int iVar1;

  if (ex == (X509_EXTENSION *)0x0) {
    return 0;
  }
  iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)&ex->value,data->data,data->length);
  return (uint)(iVar1 != 0);
}
