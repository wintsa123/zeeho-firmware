// 功能：实现 SXNET_get_id_ulong：查询、读取或获取所需数据；调用 ASN1_INTEGER_new、ASN1_INTEGER_set、ERR_put_error、ASN1_INTEGER_free、SXNET_get_id_INTEGER，使用字符串 "crypto/x509v3/v3_sxnet.c"，根据条件分支处理，返回处理结果。
// 名称：SXNET_get_id_ulong
// 地址：0x16fa60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * SXNET_get_id_ulong(SXNET *sx,ulong lzone)

{
  ASN1_INTEGER *a;
  int iVar1;
  ASN1_OCTET_STRING *pAVar2;

  a = ASN1_INTEGER_new();
  if ((a == (ASN1_INTEGER *)0x0) || (iVar1 = ASN1_INTEGER_set(a,lzone), iVar1 == 0)) {
    ERR_put_error(0x22,0x81,0x41,"crypto/x509v3/v3_sxnet.c",0xcf);
    ASN1_INTEGER_free(a);
    return (ASN1_OCTET_STRING *)0x0;
  }
  pAVar2 = SXNET_get_id_INTEGER(sx,a);
  ASN1_INTEGER_free(a);
  return pAVar2;
}
