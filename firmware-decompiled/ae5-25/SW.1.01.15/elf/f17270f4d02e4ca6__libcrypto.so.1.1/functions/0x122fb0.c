// 功能：实现 OCSP_url_svcloc_new：初始化、分配或创建对象并建立所需关联；调用 OCSP_SERVICELOC_new、X509_NAME_dup、X509V3_EXT_i2d、OPENSSL_sk_new_null、ACCESS_DESCRIPTION_new，操作全局量 LAB_00123030、LAB_00123042，根据条件分支处理，包含循环遍历。
// 名称：OCSP_url_svcloc_new
// 地址：0x122fb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * OCSP_url_svcloc_new(X509_NAME *issuer,char **urls)

{
  OCSP_SERVICELOC *a;
  X509_NAME *pXVar1;
  stack_st_ACCESS_DESCRIPTION *psVar2;
  ASN1_OBJECT *pAVar3;
  GENERAL_NAME *pGVar4;
  ASN1_STRING *str;
  int iVar5;
  ASN1_IA5STRING *pAVar6;
  ACCESS_DESCRIPTION *a_00;
  char **ppcVar7;

  a = OCSP_SERVICELOC_new();
  if (a != (OCSP_SERVICELOC *)0x0) {
    pXVar1 = X509_NAME_dup(issuer);
    a->issuer = pXVar1;
    if (pXVar1 != (X509_NAME *)0x0) {
      if (urls == (char **)0x0) {
LAB_00123030:
        a_00 = (ACCESS_DESCRIPTION *)0x0;
        pAVar6 = (ASN1_IA5STRING *)X509V3_EXT_i2d(0x173,0,a);
        str = (ASN1_STRING *)0x0;
        goto LAB_00123042;
      }
      if (*urls != (char *)0x0) {
        psVar2 = (stack_st_ACCESS_DESCRIPTION *)OPENSSL_sk_new_null();
        a->locator = psVar2;
        if (psVar2 == (stack_st_ACCESS_DESCRIPTION *)0x0) goto LAB_0012305a;
      }
      ppcVar7 = urls + -1;
      do {
        ppcVar7 = ppcVar7 + 1;
        if (*ppcVar7 == (char *)0x0) goto LAB_00123030;
        a_00 = ACCESS_DESCRIPTION_new();
        if (a_00 == (ACCESS_DESCRIPTION *)0x0) goto LAB_0012305a;
        pAVar3 = OBJ_nid2obj(0xb2);
        a_00->method = pAVar3;
        if (pAVar3 == (ASN1_OBJECT *)0x0) {
LAB_00123062:
          pAVar6 = (ASN1_IA5STRING *)0x0;
          str = pAVar6;
          goto LAB_00123042;
        }
        pGVar4 = GENERAL_NAME_new();
        a_00->location = pGVar4;
        if (pGVar4 == (GENERAL_NAME *)0x0) goto LAB_00123062;
        str = ASN1_IA5STRING_new();
        pAVar6 = str;
        if (str == (ASN1_IA5STRING *)0x0) goto LAB_00123068;
        iVar5 = ASN1_STRING_set(str,*ppcVar7,-1);
        if (iVar5 == 0) {
          pAVar6 = (ASN1_IA5STRING *)0x0;
          goto LAB_00123042;
        }
        pGVar4 = a_00->location;
        psVar2 = a->locator;
        pGVar4->type = 6;
        (pGVar4->d).rfc822Name = str;
        iVar5 = OPENSSL_sk_push(psVar2,a_00);
      } while (iVar5 != 0);
      pAVar6 = (ASN1_IA5STRING *)0x0;
LAB_00123068:
      str = pAVar6;
      goto LAB_00123042;
    }
  }
LAB_0012305a:
  a_00 = (ACCESS_DESCRIPTION *)0x0;
  str = (ASN1_STRING *)0x0;
  pAVar6 = (ASN1_IA5STRING *)0x0;
LAB_00123042:
  ASN1_IA5STRING_free(str);
  ACCESS_DESCRIPTION_free(a_00);
  OCSP_SERVICELOC_free(a);
  return (X509_EXTENSION *)pAVar6;
}
