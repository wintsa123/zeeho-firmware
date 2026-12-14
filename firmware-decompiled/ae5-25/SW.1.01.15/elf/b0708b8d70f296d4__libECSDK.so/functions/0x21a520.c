// 功能：实现 cms_EnvelopedData_init_bio：初始化、分配或创建对象并建立所需关联；调用 cms_EncryptedContent_init_bio、sk_num、sk_value、CMS_RecipientInfo_encrypt、ERR_put_error，使用字符串 "cms_env.c"，并访问全局量 LAB_0021a620，根据条件分支处理。
// 名称：cms_EnvelopedData_init_bio
// 地址：0x21a520
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIO * cms_EnvelopedData_init_bio(int param_1)

{
  BIO *a;
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  _STACK *p_Var6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;

  iVar9 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  a = (BIO *)cms_EncryptedContent_init_bio(iVar9);
  if (a == (BIO *)0x0) {
    return (BIO *)0x0;
  }
  if (*(int *)(iVar9 + 0xc) == 0) {
    return a;
  }
  p_Var6 = *(_STACK **)(*(int *)(param_1 + 4) + 8);
  iVar4 = 0;
  while( true ) {
    iVar2 = sk_num(p_Var6);
    if (iVar2 <= iVar4) break;
    pvVar1 = sk_value(p_Var6,iVar4);
    iVar2 = CMS_RecipientInfo_encrypt(param_1,pvVar1);
    iVar4 = iVar4 + 1;
    if (iVar2 < 1) {
      ERR_put_error(0x2e,0x7d,0x74,"cms_env.c",0x3b9);
      *(undefined4 *)(iVar9 + 0xc) = 0;
      if (*(void **)(iVar9 + 0x10) != (void *)0x0) {
        OPENSSL_cleanse(*(void **)(iVar9 + 0x10),*(size_t *)(iVar9 + 0x14));
        CRYPTO_free(*(void **)(iVar9 + 0x10));
        *(undefined4 *)(iVar9 + 0x10) = 0;
        *(undefined4 *)(iVar9 + 0x14) = 0;
      }
      BIO_free(a);
      return (BIO *)0x0;
    }
  }
  piVar7 = *(int **)(param_1 + 4);
  iVar4 = *piVar7;
  if (iVar4 < 4) {
    puVar8 = (undefined4 *)piVar7[1];
    iVar2 = 0;
    if (puVar8 == (undefined4 *)0x0) {
LAB_0021a620:
      if (iVar4 < 3) {
        iVar4 = 0;
        while( true ) {
          iVar2 = sk_num((_STACK *)piVar7[2]);
          iVar5 = iVar4 + 1;
          if (iVar2 <= iVar4) break;
          piVar3 = sk_value((_STACK *)piVar7[2],iVar4);
          if (*piVar3 - 3U < 2) {
            *piVar7 = 3;
            goto LAB_0021a56c;
          }
          iVar4 = iVar5;
          if ((*piVar3 != 0) || (*(int *)piVar3[1] != 0)) {
            *piVar7 = 2;
          }
        }
        if (*piVar7 != 2) {
          *piVar7 = 0;
        }
      }
    }
    else {
      while( true ) {
        iVar4 = sk_num((_STACK *)*puVar8);
        iVar5 = iVar2 + 1;
        if (iVar4 <= iVar2) break;
        piVar3 = sk_value((_STACK *)*puVar8,iVar2);
        iVar4 = *piVar3;
        if (iVar4 == 4) goto LAB_0021a5e8;
        iVar2 = iVar5;
        if ((iVar4 == 3) && (*piVar7 < 3)) {
          *piVar7 = 3;
        }
      }
      iVar4 = 0;
      do {
        iVar2 = sk_num((_STACK *)puVar8[1]);
        if (iVar2 <= iVar4) {
          iVar4 = *piVar7;
          goto LAB_0021a620;
        }
        piVar3 = sk_value((_STACK *)puVar8[1],iVar4);
        iVar4 = iVar4 + 1;
      } while (*piVar3 != 1);
      iVar4 = 4;
LAB_0021a5e8:
      *piVar7 = iVar4;
    }
  }
LAB_0021a56c:
  *(undefined4 *)(iVar9 + 0xc) = 0;
  if (*(void **)(iVar9 + 0x10) != (void *)0x0) {
    OPENSSL_cleanse(*(void **)(iVar9 + 0x10),*(size_t *)(iVar9 + 0x14));
    CRYPTO_free(*(void **)(iVar9 + 0x10));
    *(undefined4 *)(iVar9 + 0x10) = 0;
    *(undefined4 *)(iVar9 + 0x14) = 0;
  }
  return a;
}
