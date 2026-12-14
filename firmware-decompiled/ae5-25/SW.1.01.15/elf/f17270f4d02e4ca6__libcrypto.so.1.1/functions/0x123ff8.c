// 功能：实现 OCSP_id_get0_info：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：OCSP_id_get0_info
// 地址：0x123ff8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_id_get0_info(ASN1_OCTET_STRING **piNameHash,ASN1_OBJECT **pmd,ASN1_OCTET_STRING **pikeyHash
                     ,ASN1_INTEGER **pserial,OCSP_CERTID *cid)

{
  if (cid == (OCSP_CERTID *)0x0) {
    return 0;
  }
  if (pmd != (ASN1_OBJECT **)0x0) {
    *pmd = (ASN1_OBJECT *)cid->hashAlgorithm;
  }
  if (piNameHash != (ASN1_OCTET_STRING **)0x0) {
    *piNameHash = (ASN1_OCTET_STRING *)&cid->issuerKeyHash;
  }
  if (pikeyHash != (ASN1_OCTET_STRING **)0x0) {
    *pikeyHash = (ASN1_OCTET_STRING *)&cid[1].issuerKeyHash;
  }
  if (pserial != (ASN1_INTEGER **)0x0) {
    *pserial = (ASN1_INTEGER *)&cid[2].issuerKeyHash;
  }
  return 1;
}
