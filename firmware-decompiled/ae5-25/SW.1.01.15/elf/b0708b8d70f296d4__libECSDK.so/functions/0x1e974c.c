// 功能：功能未能确认；可见对 X509v3_get_ext_by_NID、sk_delete 的调用。
// 名称：X509V3_add1_i2d
// 地址：0x1e974c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_add1_i2d(stack_st_X509_EXTENSION **x,int nid,void *value,int crit,ulong flags)

{
  X509_EXTENSION *pXVar1;
  int iVar2;
  X509_EXTENSION *a;
  void *pvVar3;
  _STACK *st;
  uint uVar4;

  uVar4 = flags & 0xf;
  if (uVar4 != 1) {
    iVar2 = X509v3_get_ext_by_NID(*x,nid,-1);
    if (-1 < iVar2) {
      if (uVar4 == 4) {
        return 1;
      }
      if (uVar4 == 0) {
        iVar2 = 0x91;
        goto LAB_001e97a6;
      }
      if (uVar4 == 5) {
        pvVar3 = sk_delete(&(*x)->stack,iVar2);
joined_r0x001e97f4:
        if (pvVar3 == (void *)0x0) {
          return -1;
        }
        return 1;
      }
      pXVar1 = X509V3_EXT_i2d(nid,crit,value);
      if (pXVar1 != (X509_EXTENSION *)0x0) {
        a = sk_value(&(*x)->stack,iVar2);
        X509_EXTENSION_free(a);
        pvVar3 = sk_set(&(*x)->stack,iVar2,pXVar1);
        goto joined_r0x001e97f4;
      }
      goto LAB_001e97fc;
    }
    if ((uVar4 - 3 & 0xfffffffd) == 0) {
      iVar2 = 0x66;
LAB_001e97a6:
      if ((flags & 0x10) == 0) {
        ERR_put_error(0x22,0x8c,iVar2,"v3_lib.c",0x16f);
        return 0;
      }
      return 0;
    }
  }
  pXVar1 = X509V3_EXT_i2d(nid,crit,value);
  if (pXVar1 != (X509_EXTENSION *)0x0) {
    st = &(*x)->stack;
    if (((st != (_STACK *)0x0) || (st = sk_new_null(), st != (_STACK *)0x0)) &&
       (iVar2 = sk_push(st,pXVar1), iVar2 != 0)) {
      *x = (stack_st_X509_EXTENSION *)st;
      return 1;
    }
    if (&(*x)->stack != st) {
      sk_free(st);
    }
    X509_EXTENSION_free(pXVar1);
    return -1;
  }
LAB_001e97fc:
  ERR_put_error(0x22,0x8c,0x90,"v3_lib.c",0x151);
  return 0;
}
