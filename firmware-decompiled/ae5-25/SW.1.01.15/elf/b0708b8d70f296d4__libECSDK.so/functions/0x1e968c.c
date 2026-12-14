// 功能：实现 X509V3_get_d2i：查询、读取或获取所需数据；调用 sk_num、sk_value、OBJ_obj2nid、X509_EXTENSION_get_critical、X509V3_EXT_get，操作全局量 LAB_001e971a、LAB_001e96ca，根据条件分支处理，包含循环遍历。
// 名称：X509V3_get_d2i
// 地址：0x1e968c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * X509V3_get_d2i(stack_st_X509_EXTENSION *x,int nid,int *crit,int *idx)

{
  X509V3_EXT_METHOD *pXVar1;
  void *pvVar2;
  ASN1_VALUE *pAVar3;
  int iVar4;
  X509_EXTENSION *ex;
  int iVar5;
  X509_EXTENSION *pXVar6;
  long len;
  uint uVar7;
  int iVar8;
  uchar *apuStack_21c [128];

  if (x == (stack_st_X509_EXTENSION *)0x0) {
    if (idx == (int *)0x0) goto LAB_001e971a;
  }
  else {
    if (idx == (int *)0x0) {
      iVar4 = 0;
      ex = (X509_EXTENSION *)0x0;
      while( true ) {
        iVar5 = sk_num(&x->stack);
        iVar8 = iVar4 + 1;
        if (iVar5 <= iVar4) break;
        pXVar6 = sk_value(&x->stack,iVar4);
        iVar5 = OBJ_obj2nid(pXVar6->object);
        iVar4 = iVar8;
        if (nid == iVar5) {
          if (ex != (X509_EXTENSION *)0x0) {
            if (crit == (int *)0x0) {
              return (void *)0x0;
            }
            *crit = -2;
            return (void *)0x0;
          }
          ex = pXVar6;
        }
      }
      if (ex != (X509_EXTENSION *)0x0) {
LAB_001e96ca:
        if (crit != (int *)0x0) {
          iVar4 = X509_EXTENSION_get_critical(ex);
          *crit = iVar4;
        }
        pXVar1 = X509V3_EXT_get(ex);
        pvVar2 = (void *)0x0;
        if (pXVar1 != (X509V3_EXT_METHOD *)0x0) {
          len = ex->value->length;
          if (pXVar1->it != (ASN1_ITEM *)0x0) {
            pAVar3 = ASN1_item_d2i((ASN1_VALUE **)0x0,apuStack_21c + 0x84,len,pXVar1->it);
            return pAVar3;
          }
          pvVar2 = (*pXVar1->d2i)((void *)0x0,apuStack_21c + 0x84,len);
        }
        return pvVar2;
      }
      goto LAB_001e971a;
    }
    for (uVar7 = *idx + 1U & ~((int)(*idx + 1U) >> 0x1f); iVar4 = sk_num(&x->stack),
        (int)uVar7 < iVar4; uVar7 = uVar7 + 1) {
      ex = sk_value(&x->stack,uVar7);
      iVar4 = OBJ_obj2nid(ex->object);
      if (iVar4 == nid) {
        *idx = uVar7;
        goto LAB_001e96ca;
      }
    }
  }
  *idx = -1;
LAB_001e971a:
  if (crit != (int *)0x0) {
    *crit = -1;
  }
  return (void *)0x0;
}
