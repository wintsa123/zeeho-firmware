// 功能：实现 PKCS7_digest_from_attributes：处理相关业务逻辑；调用 OBJ_nid2obj、sk_num、sk_value、OBJ_cmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：PKCS7_digest_from_attributes
// 地址：0x1bd3d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * PKCS7_digest_from_attributes(stack_st_X509_ATTRIBUTE *sk)

{
  ASN1_OBJECT *b;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;

  b = OBJ_nid2obj(0x33);
  iVar3 = 0;
  if (b != (ASN1_OBJECT *)0x0 && sk != (stack_st_X509_ATTRIBUTE *)0x0) {
    do {
      iVar2 = sk_num(&sk->stack);
      if (iVar2 <= iVar3) {
        return (ASN1_OCTET_STRING *)0x0;
      }
      puVar1 = sk_value(&sk->stack,iVar3);
      iVar2 = OBJ_cmp((ASN1_OBJECT *)*puVar1,b);
      iVar3 = iVar3 + 1;
    } while (iVar2 != 0);
    if (((puVar1[1] == 0) && (iVar3 = sk_num((_STACK *)puVar1[2]), iVar3 != 0)) &&
       (pvVar4 = sk_value((_STACK *)puVar1[2],0), pvVar4 != (void *)0x0)) {
      return *(ASN1_OCTET_STRING **)((int)pvVar4 + 4);
    }
  }
  return (ASN1_OCTET_STRING *)0x0;
}
