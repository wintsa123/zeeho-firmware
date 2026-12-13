// 功能：功能未能确认；可见对 PKCS12_new、ERR_put_error 的调用。
// 名称：PKCS12_init
// 地址：0x12a844
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12 * PKCS12_init(int mode)

{
  PKCS12 *a;
  int iVar1;
  ASN1_OBJECT *pAVar2;
  ASN1_OCTET_STRING *pAVar3;
  PKCS7 *pPVar4;

  a = PKCS12_new();
  if (a == (PKCS12 *)0x0) {
    ERR_put_error(0x23,0x6d,0x41,"crypto/pkcs12/p12_init.c",0x16);
    return (PKCS12 *)0x0;
  }
  iVar1 = ASN1_INTEGER_set(a->version,3);
  if (iVar1 != 0) {
    pPVar4 = a->authsafes;
    pAVar2 = OBJ_nid2obj(mode);
    pPVar4->type = pAVar2;
    if (mode == 0x15) {
      pPVar4 = a->authsafes;
      pAVar3 = ASN1_OCTET_STRING_new();
      (pPVar4->d).data = pAVar3;
      if (pAVar3 != (ASN1_OCTET_STRING *)0x0) {
        return a;
      }
      ERR_put_error(0x23,0x6d,0x41,"crypto/pkcs12/p12_init.c",0x1f);
    }
    else {
      ERR_put_error(0x23,0x6d,0x77,"crypto/pkcs12/p12_init.c",0x24);
    }
  }
  PKCS12_free(a);
  return (PKCS12 *)0x0;
}
