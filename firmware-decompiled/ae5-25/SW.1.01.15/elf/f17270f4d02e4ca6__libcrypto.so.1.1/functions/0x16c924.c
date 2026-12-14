// 功能：实现 X509V3_get_d2i：查询、读取或获取所需数据；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509_EXTENSION_get_object、OBJ_obj2nid、X509_EXTENSION_get_critical，操作全局量 LAB_0016c96a、LAB_0016c9b8，根据条件分支处理，包含循环遍历。
// 名称：X509V3_get_d2i
// 地址：0x16c924
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * X509V3_get_d2i(stack_st_X509_EXTENSION *x,int nid,int *crit,int *idx)

{
  int iVar1;
  X509_EXTENSION *ex;
  ASN1_OBJECT *pAVar2;
  int iVar3;
  X509_EXTENSION *ex_00;
  void *pvVar4;
  uint uVar5;
  int iVar6;

  if (x == (stack_st_X509_EXTENSION *)0x0) {
    if (idx == (int *)0x0) goto LAB_0016c96a;
  }
  else {
    if (idx == (int *)0x0) {
      iVar1 = 0;
      ex = (X509_EXTENSION *)0x0;
      while( true ) {
        iVar3 = OPENSSL_sk_num(x);
        iVar6 = iVar1 + 1;
        if (iVar3 <= iVar1) break;
        ex_00 = (X509_EXTENSION *)OPENSSL_sk_value(x,iVar1);
        pAVar2 = X509_EXTENSION_get_object(ex_00);
        iVar3 = OBJ_obj2nid(pAVar2);
        iVar1 = iVar6;
        if (nid == iVar3) {
          if (ex != (X509_EXTENSION *)0x0) {
            if (crit == (int *)0x0) {
              return (void *)0x0;
            }
            *crit = -2;
            return (void *)0x0;
          }
          ex = ex_00;
        }
      }
      if (ex != (X509_EXTENSION *)0x0) {
LAB_0016c9b8:
        if (crit != (int *)0x0) {
          iVar1 = X509_EXTENSION_get_critical(ex);
          *crit = iVar1;
        }
        pvVar4 = X509V3_EXT_d2i(ex);
        return pvVar4;
      }
      goto LAB_0016c96a;
    }
    for (uVar5 = *idx + 1U & ~((int)(*idx + 1U) >> 0x1f); iVar1 = OPENSSL_sk_num(x),
        (int)uVar5 < iVar1; uVar5 = uVar5 + 1) {
      ex = (X509_EXTENSION *)OPENSSL_sk_value(x,uVar5);
      pAVar2 = X509_EXTENSION_get_object(ex);
      iVar1 = OBJ_obj2nid(pAVar2);
      if (iVar1 == nid) {
        *idx = uVar5;
        if (ex != (X509_EXTENSION *)0x0) goto LAB_0016c9b8;
        break;
      }
    }
  }
  *idx = -1;
LAB_0016c96a:
  if (crit != (int *)0x0) {
    *crit = -1;
  }
  return (void *)0x0;
}
