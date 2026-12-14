// 功能：实现 X509_get_signature_type：查询、读取或获取所需数据；调用 OBJ_obj2nid、EVP_PKEY_type，读写参数对象字段。
// 名称：X509_get_signature_type
// 地址：0x15c8e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_get_signature_type(int param_1)

{
  int type;

  type = OBJ_obj2nid(*(ASN1_OBJECT **)(param_1 + 0x48));
  EVP_PKEY_type(type);
  return;
}
