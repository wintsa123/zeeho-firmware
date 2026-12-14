// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_item_ex_d2i、BUF_MEM_free、sk_pop_free、CRYPTO_free、CRYPTO_malloc，使用字符串 "x_name.c"，并访问全局量 LAB_001d87f6，根据条件分支处理。
// 名称：FUN_001d8744
// 地址：0x1d8744
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001d8744(undefined4 *param_1,undefined4 *param_2,long param_3,undefined4 param_4,int param_5
                ,int param_6,char param_7,ASN1_TLC *param_8)

{
  int iVar1;
  X509_NAME *a;
  _STACK *p_Var2;
  BUF_MEM *str;
  int iVar3;
  void *data;
  _STACK *st;
  int iVar4;
  undefined4 *ptr;
  uchar *__src;
  uchar *local_28;
  _STACK *local_24 [2];

  __src = (uchar *)*param_2;
  if (0xfffff < param_3) {
    param_3 = 0x100000;
  }
  local_24[0] = (_STACK *)0x0;
  local_28 = __src;
  iVar1 = ASN1_item_ex_d2i((ASN1_VALUE **)local_24,&local_28,param_3,
                           (ASN1_ITEM *)X509_NAME_INTERNAL_it,param_5,param_6,param_7,param_8);
  if (iVar1 < 1) {
    return iVar1;
  }
  ptr = (undefined4 *)*param_1;
  if (ptr != (undefined4 *)0x0) {
    BUF_MEM_free((BUF_MEM *)ptr[2]);
    sk_pop_free((_STACK *)*ptr,X509_NAME_ENTRY_free);
    if ((void *)ptr[3] != (void *)0x0) {
      CRYPTO_free((void *)ptr[3]);
    }
    CRYPTO_free(ptr);
    *param_1 = 0;
  }
  a = CRYPTO_malloc(0x14,"x_name.c",0x8f);
  if (a == (X509_NAME *)0x0) {
    ERR_put_error(0xd,0xab,0x41,"x_name.c",0x9d);
  }
  else {
    p_Var2 = sk_new_null();
    a->entries = (stack_st_X509_NAME_ENTRY *)p_Var2;
    if (p_Var2 != (_STACK *)0x0) {
      str = BUF_MEM_new();
      a->bytes = str;
      if (str != (BUF_MEM *)0x0) {
        a->canon_enc = (uchar *)0x0;
        a->canon_enclen = 0;
        a->modified = 1;
        iVar1 = BUF_MEM_grow(str,(int)local_28 - (int)__src);
        if (iVar1 != 0) {
          memcpy(a->bytes->data,__src,(int)local_28 - (int)__src);
          for (iVar1 = 0; iVar3 = sk_num(local_24[0]), iVar1 < iVar3; iVar1 = iVar1 + 1) {
            p_Var2 = sk_value(local_24[0],iVar1);
            for (iVar3 = 0; iVar4 = sk_num(p_Var2), iVar3 < iVar4; iVar3 = iVar3 + 1) {
              data = sk_value(p_Var2,iVar3);
              st = &a->entries->stack;
              *(int *)((int)data + 8) = iVar1;
              iVar4 = sk_push(st,data);
              if (iVar4 == 0) goto LAB_001d87f6;
              sk_set(p_Var2,iVar3,(void *)0x0);
            }
          }
          if (a->canon_enc != (uchar *)0x0) {
            CRYPTO_free(a->canon_enc);
            a->canon_enc = (uchar *)0x0;
          }
          iVar1 = sk_num(&a->entries->stack);
          if (iVar1 == 0) {
            iVar1 = 1;
            a->canon_enclen = 0;
LAB_001d8818:
            sk_pop_free(local_24[0],(func *)&FUN_001d81b8_1);
            a->modified = 0;
            *param_1 = a;
            *param_2 = local_28;
            return iVar1;
          }
          iVar1 = FUN_001d82d0(a);
          if (iVar1 != 0) goto LAB_001d8818;
        }
LAB_001d87f6:
        X509_NAME_free(a);
        goto LAB_001d8846;
      }
    }
    ERR_put_error(0xd,0xab,0x41,"x_name.c",0x9d);
    if (&a->entries->stack != (_STACK *)0x0) {
      sk_free(&a->entries->stack);
    }
    CRYPTO_free(a);
  }
LAB_001d8846:
  sk_pop_free(local_24[0],(func *)&FUN_001d81bc_1);
  ERR_put_error(0xd,0x9e,0x3a,"x_name.c",0x102);
  return 0;
}
