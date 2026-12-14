// 功能：实现 CMS_get1_certs：查询、读取或获取所需数据；调用 OBJ_obj2nid、ERR_put_error、sk_num、sk_value、sk_new_null，使用字符串 "cms_lib.c"，根据条件分支处理，包含循环遍历。
// 名称：CMS_get1_certs
// 地址：0x226aa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509 * CMS_get1_certs(CMS_ContentInfo *cms)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  _STACK *st;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x16) {
    puVar5 = (undefined4 *)(*(int *)(cms + 4) + 0xc);
  }
  else {
    if (iVar1 != 0x17) {
      ERR_put_error(0x2e,0x80,0x98,"cms_lib.c",0x1a6);
      return (stack_st_X509 *)0x0;
    }
    puVar5 = *(undefined4 **)(*(int *)(cms + 4) + 4);
  }
  if (puVar5 == (undefined4 *)0x0) {
    return (stack_st_X509 *)0x0;
  }
  st = (_STACK *)0x0;
  iVar1 = 0;
  while( true ) {
    do {
      iVar2 = sk_num((_STACK *)*puVar5);
      iVar4 = iVar1 + 1;
      if (iVar2 <= iVar1) {
        return (stack_st_X509 *)st;
      }
      piVar3 = sk_value((_STACK *)*puVar5,iVar1);
      iVar1 = iVar4;
    } while (*piVar3 != 0);
    if (st == (_STACK *)0x0) {
      st = sk_new_null();
      if (st == (_STACK *)0x0) {
        return (stack_st_X509 *)0x0;
      }
      iVar2 = sk_push(st,(void *)piVar3[1]);
    }
    else {
      iVar2 = sk_push(st,(void *)piVar3[1]);
    }
    if (iVar2 == 0) break;
    CRYPTO_add_lock((int *)(piVar3[1] + 0x10),1,3,"cms_lib.c",0x237);
  }
  sk_pop_free(st,X509_free);
  return (stack_st_X509 *)0x0;
}
