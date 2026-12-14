// 功能：实现 ASN1_STRING_TABLE_get：查询、读取或获取所需数据；调用 OBJ_bsearch_、sk_find、sk_value，操作全局量 DAT_002e7868、LAB_00213c74_1，根据条件分支处理，返回处理结果。
// 名称：ASN1_STRING_TABLE_get
// 地址：0x213d38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING_TABLE * ASN1_STRING_TABLE_get(int nid)

{
  ASN1_STRING_TABLE *pAVar1;
  int iVar2;
  int local_24 [5];

  local_24[0] = nid;
  pAVar1 = OBJ_bsearch_(local_24,&DAT_002e7868,0x14,0x14,(cmp *)&LAB_00213c74_1);
  if (((pAVar1 == (ASN1_STRING_TABLE *)0x0) && (DAT_00372db4 != (_STACK *)0x0)) &&
     (iVar2 = sk_find(DAT_00372db4,local_24), -1 < iVar2)) {
    pAVar1 = sk_value(DAT_00372db4,iVar2);
    return pAVar1;
  }
  return pAVar1;
}
