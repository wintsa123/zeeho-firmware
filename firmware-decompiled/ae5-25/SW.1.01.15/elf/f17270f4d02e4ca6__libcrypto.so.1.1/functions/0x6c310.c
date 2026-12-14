// 功能：实现 EVP_PKEY_asn1_add_alias：设置、写入或发送数据；调用 EVP_PKEY_asn1_new、EVP_PKEY_asn1_add0、EVP_PKEY_asn1_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：EVP_PKEY_asn1_add_alias
// 地址：0x6c310
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_asn1_add_alias(int to,int from)

{
  EVP_PKEY_ASN1_METHOD *ameth;
  int iVar1;

  ameth = EVP_PKEY_asn1_new(from,1,(char *)0x0,(char *)0x0);
  if (ameth == (EVP_PKEY_ASN1_METHOD *)0x0) {
    return 0;
  }
  *(int *)(ameth + 4) = to;
  iVar1 = EVP_PKEY_asn1_add0(ameth);
  if (iVar1 == 0) {
    EVP_PKEY_asn1_free(ameth);
    return 0;
  }
  return 1;
}
