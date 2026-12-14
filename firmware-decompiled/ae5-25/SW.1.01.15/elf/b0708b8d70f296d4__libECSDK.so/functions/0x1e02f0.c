// 功能：实现 EVP_PKEY_asn1_find：查询、读取或获取所需数据；调用 sk_find、OBJ_bsearch_、ENGINE_get_pkey_asn1_meth_engine、ENGINE_get_pkey_asn1_meth、sk_value，操作全局量 DAT_00372c1c、DAT_00362a24，根据条件分支处理，包含循环遍历。
// 名称：EVP_PKEY_asn1_find
// 地址：0x1e02f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * EVP_PKEY_asn1_find(ENGINE **pe,int type)

{
  undefined4 *puVar1;
  int iVar2;
  EVP_PKEY_ASN1_METHOD *pEVar3;
  ENGINE *e;
  int *local_90;
  int local_8c [27];

  do {
    local_90 = local_8c;
    local_8c[0] = type;
    if ((DAT_00372c1c == (_STACK *)0x0) || (iVar2 = sk_find(DAT_00372c1c,local_8c), iVar2 < 0)) {
      puVar1 = OBJ_bsearch_(&local_90,&DAT_00362a24,0xc,4,(cmp *)&LAB_001e029c_1);
      if ((puVar1 == (undefined4 *)0x0) ||
         (pEVar3 = (EVP_PKEY_ASN1_METHOD *)*puVar1, pEVar3 == (EVP_PKEY_ASN1_METHOD *)0x0)) {
        pEVar3 = (EVP_PKEY_ASN1_METHOD *)0x0;
LAB_001e034e:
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
      pEVar3 = sk_value(DAT_00372c1c,iVar2);
      if (pEVar3 == (EVP_PKEY_ASN1_METHOD *)0x0) goto LAB_001e034e;
    }
    if (-1 < *(int *)(pEVar3 + 8) << 0x1f) goto LAB_001e034e;
    type = *(int *)(pEVar3 + 4);
  } while( true );
}
