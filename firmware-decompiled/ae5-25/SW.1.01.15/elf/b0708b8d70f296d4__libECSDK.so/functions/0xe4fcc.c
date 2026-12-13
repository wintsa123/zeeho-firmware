// 功能：通过过程链接表转发对 SXNET_get_id_INTEGER 的调用。
// 名称：SXNET_get_id_INTEGER
// 地址：0xe4fcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * SXNET_get_id_INTEGER(SXNET *sx,ASN1_INTEGER *zone)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = SXNET_get_id_INTEGER(sx,zone);
  return pAVar1;
}
