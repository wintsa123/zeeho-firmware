// 功能：功能未能确认；可见对 OPENSSL_sk_find、OBJ_bsearch_ 的调用。
// 名称：ASN1_STRING_TABLE_get
// 地址：0x6aaa8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_STRING_TABLE * ASN1_STRING_TABLE_get(int nid)

{
  int iVar1;
  ASN1_STRING_TABLE *pAVar2;
  int local_24 [6];

  local_24[0] = nid;
  if ((DAT_001dc924 == 0) || (iVar1 = OPENSSL_sk_find(DAT_001dc924,local_24), iVar1 < 0)) {
    pAVar2 = OBJ_bsearch_(local_24,&DAT_00172d90,0x1b,0x14,(cmp *)&LAB_0006a9d8_1);
    return pAVar2;
  }
  pAVar2 = (ASN1_STRING_TABLE *)OPENSSL_sk_value(DAT_001dc924);
  return pAVar2;
}
