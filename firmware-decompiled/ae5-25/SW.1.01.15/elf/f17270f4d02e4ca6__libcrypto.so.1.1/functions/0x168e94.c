// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_sort、OPENSSL_sk_num、OPENSSL_sk_value、ASN1_INTEGER_cmp、ERR_put_error，使用字符串 "crypto/x509v3/v3_asid.c"，并访问全局量 LAB_00168fd4，根据条件分支处理。
// 名称：FUN_00168e94
// 地址：0x168e94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00168e94(int *param_1)

{
  int iVar1;
  int *piVar2;
  ASIdOrRange *a;
  int iVar3;
  BIGNUM *pBVar4;
  int iVar5;
  undefined4 *puVar6;
  BIGNUM *bn;
  ASN1_INTEGER *y;
  ASN1_INTEGER *y_00;
  bool bVar7;
  ASN1_INTEGER *local_38;
  ASN1_INTEGER *local_34;
  ASN1_INTEGER *local_30;

  local_34 = (ASN1_INTEGER *)0x0;
  OPENSSL_sk_sort(param_1[1]);
  bn = (BIGNUM *)0x0;
  iVar5 = 0;
  while (iVar1 = OPENSSL_sk_num(param_1[1]), iVar5 < iVar1 + -1) {
    piVar2 = (int *)OPENSSL_sk_value(param_1[1],iVar5);
    iVar1 = iVar5 + 1;
    a = (ASIdOrRange *)OPENSSL_sk_value(param_1[1],iVar1);
    bVar7 = false;
    if (piVar2 == (int *)0x0) goto LAB_00168fd4;
    if (*piVar2 == 0) {
      y_00 = (ASN1_INTEGER *)piVar2[1];
      local_38 = y_00;
    }
    else {
      if (*piVar2 != 1) goto LAB_00168fd2;
      y_00 = (ASN1_INTEGER *)((undefined4 *)piVar2[1])[1];
      local_38 = *(ASN1_INTEGER **)piVar2[1];
    }
    if (a == (ASIdOrRange *)0x0) goto LAB_00168fd2;
    if (a->type == 0) {
      y = (a->u).id;
      local_30 = y;
    }
    else {
      if (a->type != 1) goto LAB_00168fd2;
      y = ((a->u).range)->min;
      local_30 = (ASN1_INTEGER *)((a->u).range)->max;
    }
    iVar3 = ASN1_INTEGER_cmp(local_38,y);
    if (((0 < iVar3) || (iVar3 = ASN1_INTEGER_cmp(local_38,y_00), 0 < iVar3)) ||
       (iVar3 = ASN1_INTEGER_cmp(y,local_30), 0 < iVar3)) goto LAB_00168fd2;
    iVar3 = ASN1_INTEGER_cmp(y_00,y);
    if (-1 < iVar3) {
      bVar7 = false;
      ERR_put_error(0x22,0xa1,0x74,"crypto/x509v3/v3_asid.c",0x199);
      goto LAB_00168fd4;
    }
    if (((bn == (BIGNUM *)0x0) && (bn = BN_new(), bn == (BIGNUM *)0x0)) ||
       ((pBVar4 = ASN1_INTEGER_to_BN(y_00,bn), pBVar4 == (BIGNUM *)0x0 ||
        ((iVar3 = BN_add_word(bn,1), iVar3 == 0 ||
         (local_34 = BN_to_ASN1_INTEGER(bn,local_34), local_34 == (ASN1_INTEGER *)0x0)))))) {
      bVar7 = false;
      ERR_put_error(0x22,0xa1,0x41,"crypto/x509v3/v3_asid.c",0x1a6);
      goto LAB_00168fd4;
    }
    iVar3 = ASN1_INTEGER_cmp(local_34,y);
    if (iVar3 == 0) {
      if (*piVar2 == 0) {
        puVar6 = CRYPTO_malloc(8,"crypto/x509v3/v3_asid.c",0x1b2);
        if (puVar6 == (undefined4 *)0x0) {
          ERR_put_error(0x22,0xa1,0x41,"crypto/x509v3/v3_asid.c",0x1b3);
          bVar7 = false;
          goto LAB_00168fd4;
        }
        *puVar6 = local_38;
        puVar6[1] = local_30;
        *piVar2 = 1;
        piVar2[1] = (int)puVar6;
        iVar3 = a->type;
        if (iVar3 == 0) goto LAB_0016903e;
LAB_00168f8e:
        if (iVar3 == 1) {
          ((a->u).id)->type = 0;
        }
      }
      else {
        if (*piVar2 == 1) {
          ASN1_INTEGER_free(*(ASN1_STRING **)(piVar2[1] + 4));
          *(ASN1_INTEGER **)(piVar2[1] + 4) = local_30;
        }
        iVar3 = a->type;
        if (iVar3 != 0) goto LAB_00168f8e;
LAB_0016903e:
        (a->u).id = (ASN1_INTEGER *)0x0;
      }
      ASIdOrRange_free(a);
      OPENSSL_sk_delete(param_1[1],iVar1);
    }
    else {
      iVar5 = iVar1;
    }
  }
  iVar5 = OPENSSL_sk_num(param_1[1]);
  piVar2 = (int *)OPENSSL_sk_value(param_1[1],iVar5 + -1);
  if (((piVar2 == (int *)0x0) || (*piVar2 != 1)) ||
     (iVar5 = ASN1_INTEGER_cmp(*(ASN1_INTEGER **)piVar2[1],
                               (ASN1_INTEGER *)((undefined4 *)piVar2[1])[1]), iVar5 < 1)) {
    if (*param_1 == 0) {
      bVar7 = true;
      goto LAB_00168fd4;
    }
    if (*param_1 == 1) {
      iVar5 = OPENSSL_sk_num(param_1[1]);
      bVar7 = false;
      if (iVar5 != 0) {
        iVar5 = FUN_00168cbc(param_1);
        bVar7 = iVar5 != 0;
      }
      goto LAB_00168fd4;
    }
  }
LAB_00168fd2:
  bVar7 = false;
LAB_00168fd4:
  ASN1_INTEGER_free(local_34);
  BN_free(bn);
  return bVar7;
}
