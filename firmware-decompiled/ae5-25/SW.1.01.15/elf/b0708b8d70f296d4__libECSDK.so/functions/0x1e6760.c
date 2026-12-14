// 功能：实现 X509v3_get_ext_by_NID：查询、读取或获取所需数据；调用 OBJ_nid2obj、sk_num、sk_value、OBJ_cmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509v3_get_ext_by_NID
// 地址：0x1e6760
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509v3_get_ext_by_NID(stack_st_X509_EXTENSION *x,int nid,int lastpos)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  ASN1_OBJECT *b;
  uint uVar4;

  b = OBJ_nid2obj(nid);
  if (b == (ASN1_OBJECT *)0x0) {
    return -2;
  }
  if (x != (stack_st_X509_EXTENSION *)0x0) {
    uVar4 = lastpos + 1U & ~((int)(lastpos + 1U) >> 0x1f);
    uVar1 = sk_num(&x->stack);
    if ((int)uVar4 < (int)uVar1) {
      do {
        puVar2 = sk_value(&x->stack,uVar4);
        iVar3 = OBJ_cmp((ASN1_OBJECT *)*puVar2,b);
        if (iVar3 == 0) {
          return uVar4;
        }
        uVar4 = uVar4 + 1;
      } while (uVar1 != uVar4);
    }
  }
  return -1;
}
