// 功能：功能未能确认；可见对 OPENSSL_LH_retrieve、OBJ_bsearch_ 的调用。
// 名称：OBJ_obj2nid
// 地址：0x1217a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_obj2nid(ASN1_OBJECT *o)

{
  int *piVar1;
  int iVar2;
  ASN1_OBJECT *local_14;
  int local_10;
  ASN1_OBJECT *pAStack_c;

  if (o != (ASN1_OBJECT *)0x0) {
    iVar2 = o->nid;
    if (iVar2 != 0) {
      return iVar2;
    }
    if (o->length != 0) {
      local_14 = o;
      if ((DAT_001de1a4 != 0) &&
         (local_10 = iVar2, pAStack_c = o, iVar2 = OPENSSL_LH_retrieve(DAT_001de1a4,&local_10),
         iVar2 != 0)) {
        return *(int *)(*(int *)(iVar2 + 4) + 8);
      }
      piVar1 = OBJ_bsearch_(&local_14,&DAT_001a1108,0x42f,4,(cmp *)&DAT_00121389);
      if (piVar1 != (int *)0x0) {
        return *(int *)(&DAT_001cbcc0 + *piVar1 * 0x18);
      }
    }
  }
  return 0;
}
