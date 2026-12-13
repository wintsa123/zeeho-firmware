// 功能：功能未能确认；可见对 OPENSSL_sk_find、OBJ_bsearch_ 的调用。
// 名称：EVP_PKEY_asn1_find
// 地址：0x6c010
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_find(ENGINE **pe,int type)

{
  undefined4 *puVar1;
  int iVar2;
  EVP_PKEY_ASN1_METHOD *pEVar3;
  ENGINE *e;
  int *local_b4;
  int local_b0 [36];

  do {
    local_b4 = local_b0;
    local_b0[0] = type;
    if ((DAT_001dc928 == 0) || (iVar2 = OPENSSL_sk_find(DAT_001dc928,local_b0), iVar2 < 0)) {
      puVar1 = OBJ_bsearch_(&local_b4,&PTR_DAT_001db7c0,0x14,4,(cmp *)&LAB_0006bfbc_1);
      if ((puVar1 == (undefined4 *)0x0) ||
         (pEVar3 = (EVP_PKEY_ASN1_METHOD *)*puVar1, pEVar3 == (EVP_PKEY_ASN1_METHOD *)0x0)) {
        pEVar3 = (EVP_PKEY_ASN1_METHOD *)0x0;
LAB_0006c06c:
        if (pe != (ENGINE **)0x0) {
          e = ENGINE_get_pkey_asn1_meth_engine(type);
          *pe = e;
          if (e != (ENGINE *)0x0) {
            pEVar3 = ENGINE_get_pkey_asn1_meth(e,type);
            return pEVar3;
          }
        }
        return pEVar3;
      }
    }
    else {
      pEVar3 = (EVP_PKEY_ASN1_METHOD *)OPENSSL_sk_value(DAT_001dc928);
      if (pEVar3 == (EVP_PKEY_ASN1_METHOD *)0x0) goto LAB_0006c06c;
    }
    if (-1 < *(int *)(pEVar3 + 8) << 0x1f) goto LAB_0006c06c;
    type = *(int *)(pEVar3 + 4);
  } while( true );
}
