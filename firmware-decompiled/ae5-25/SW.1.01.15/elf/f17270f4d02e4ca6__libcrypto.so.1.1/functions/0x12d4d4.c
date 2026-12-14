// 功能：实现 PKCS7_get_issuer_and_serial：查询、读取或获取所需数据；调用 OBJ_obj2nid、OPENSSL_sk_num、OPENSSL_sk_value，根据条件分支处理，返回处理结果。
// 名称：PKCS7_get_issuer_and_serial
// 地址：0x12d4d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7_ISSUER_AND_SERIAL * PKCS7_get_issuer_and_serial(PKCS7 *p7,int idx)

{
  int iVar1;
  uchar *puVar2;

  iVar1 = OBJ_obj2nid(p7->type);
  if ((((iVar1 == 0x18) && ((p7->d).data != (ASN1_OCTET_STRING *)0x0)) &&
      (puVar2 = (p7->d).data[1].data, puVar2 != (uchar *)0x0)) &&
     (iVar1 = OPENSSL_sk_num(puVar2), idx < iVar1)) {
    iVar1 = OPENSSL_sk_value(puVar2,idx);
    return *(PKCS7_ISSUER_AND_SERIAL **)(iVar1 + 4);
  }
  return (PKCS7_ISSUER_AND_SERIAL *)0x0;
}
