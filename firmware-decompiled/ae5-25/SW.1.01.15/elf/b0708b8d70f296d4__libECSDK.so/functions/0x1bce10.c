// 功能：实现 PKCS7_get_signed_attribute：查询、读取或获取所需数据；调用 OBJ_nid2obj、sk_num、sk_value、OBJ_cmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：PKCS7_get_signed_attribute
// 地址：0x1bce10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TYPE * PKCS7_get_signed_attribute(PKCS7_SIGNER_INFO *si,int nid)

{
  ASN1_TYPE *pAVar1;
  ASN1_OBJECT *b;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  _STACK *p_Var5;

  p_Var5 = &si->auth_attr->stack;
  b = OBJ_nid2obj(nid);
  iVar4 = 0;
  if (b != (ASN1_OBJECT *)0x0 && p_Var5 != (_STACK *)0x0) {
    do {
      iVar3 = sk_num(p_Var5);
      if (iVar3 <= iVar4) {
        return (ASN1_TYPE *)0x0;
      }
      puVar2 = sk_value(p_Var5,iVar4);
      iVar3 = OBJ_cmp((ASN1_OBJECT *)*puVar2,b);
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
    if ((puVar2[1] == 0) && (iVar4 = sk_num((_STACK *)puVar2[2]), iVar4 != 0)) {
      pAVar1 = sk_value((_STACK *)puVar2[2],0);
      return pAVar1;
    }
  }
  return (ASN1_TYPE *)0x0;
}
