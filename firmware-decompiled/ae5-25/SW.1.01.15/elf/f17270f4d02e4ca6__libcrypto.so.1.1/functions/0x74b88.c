// 功能：实现 ASN1_item_ex_new：初始化、分配或创建对象并建立所需关联；调用 block、CRYPTO_zalloc、FUN_000760a8、FUN_000760b8、CRYPTO_free，使用字符串 "crypto/asn1/tasn_new.c"，并访问全局量 LAB_00074c18，按多分支选择处理路径。
// 名称：ASN1_item_ex_new
// 地址：0x74b88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00074b9e) */

int ASN1_item_ex_new(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  ASN1_ITEM_EXP **ppAVar1;
  ulong *puVar2;
  int iVar3;
  ASN1_VALUE *pAVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  ASN1_TEMPLATE *pAVar8;
  code *pcVar9;

  pvVar7 = it->funcs;
  if (pvVar7 == (void *)0x0) {
    switch(it->itype) {
    case '\0':
      goto switchD_00074ba4_caseD_0;
    case '\x01':
    case '\x06':
      pcVar9 = (code *)0x0;
      goto LAB_00074c18;
    case '\x02':
switchD_00074be4_caseD_2:
      pAVar4 = (ASN1_VALUE *)CRYPTO_zalloc(it->size,"crypto/asn1/tasn_new.c",0x61);
      *pval = pAVar4;
      if (pAVar4 != (ASN1_VALUE *)0x0) {
        FUN_000760a8(pval,0xffffffff,it);
        return 1;
      }
      goto LAB_00074c8c;
    default:
      goto switchD_00074ba4_caseD_3;
    case '\x05':
      goto switchD_00074ba4_caseD_5;
    }
  }
  pcVar9 = *(code **)((int)pvVar7 + 0x10);
  switch(it->itype) {
  case '\0':
    goto switchD_00074ba4_caseD_0;
  case '\x01':
  case '\x06':
    if (pcVar9 != (code *)0x0) {
      iVar3 = (*pcVar9)(0,pval,it);
      if (iVar3 == 0) goto LAB_00074d0c;
      if (iVar3 == 2) {
        return 1;
      }
    }
LAB_00074c18:
    pAVar4 = (ASN1_VALUE *)CRYPTO_zalloc(it->size,"crypto/asn1/tasn_new.c",0x7a);
    *pval = pAVar4;
    if (pAVar4 == (ASN1_VALUE *)0x0) goto LAB_00074c8c;
    iVar3 = FUN_000760b8(pval,0,it);
    if (iVar3 < 0) {
      CRYPTO_free(*pval);
      *pval = (ASN1_VALUE *)0x0;
      goto LAB_00074c8c;
    }
    FUN_00076158(pval,it);
    pAVar8 = it->templates;
    if (0 < it->tcount) {
      iVar3 = 0;
      do {
        uVar5 = FUN_000762a0(pval,pAVar8);
        ppAVar1 = &pAVar8->item;
        puVar2 = &pAVar8->flags;
        iVar3 = iVar3 + 1;
        pAVar8 = pAVar8 + 1;
        iVar6 = FUN_00074944(uVar5,*puVar2,*ppAVar1);
        if (iVar6 == 0) {
          FUN_000744c8(pval,it,0);
          goto LAB_00074c8c;
        }
      } while (iVar3 < it->tcount);
    }
    if (pcVar9 == (code *)0x0) {
      return 1;
    }
    break;
  case '\x02':
    if (pcVar9 == (code *)0x0) goto switchD_00074be4_caseD_2;
    iVar3 = (*pcVar9)(0,pval,it);
    if (iVar3 == 0) goto LAB_00074d0c;
    if (iVar3 == 2) {
      return 1;
    }
    pAVar4 = (ASN1_VALUE *)CRYPTO_zalloc(it->size,"crypto/asn1/tasn_new.c",0x61);
    *pval = pAVar4;
    if (pAVar4 == (ASN1_VALUE *)0x0) goto LAB_00074c8c;
    FUN_000760a8(pval,0xffffffff,it);
    break;
  default:
    goto switchD_00074ba4_caseD_3;
  case '\x04':
    if (*(code **)((int)pvVar7 + 4) == (code *)0x0) {
      return 1;
    }
    iVar3 = (**(code **)((int)pvVar7 + 4))(pval,it);
    goto joined_r0x00074c8a;
  case '\x05':
switchD_00074ba4_caseD_5:
    iVar3 = FUN_0007474c(pval,it,0);
joined_r0x00074c8a:
    if (iVar3 == 0) {
LAB_00074c8c:
      ERR_put_error(0xd,0x79,0x41,"crypto/asn1/tasn_new.c",0x98);
      return 0;
    }
    goto switchD_00074ba4_caseD_3;
  }
  iVar3 = (*pcVar9)(1,pval,it,0);
  if (iVar3 == 0) {
    FUN_000744c8(pval,it,0);
LAB_00074d0c:
    ERR_put_error(0xd,0x79,100,"crypto/asn1/tasn_new.c",0xa1);
    return 0;
  }
switchD_00074ba4_caseD_3:
  return 1;
switchD_00074ba4_caseD_0:
  pAVar8 = it->templates;
  if (pAVar8 == (ASN1_TEMPLATE *)0x0) {
    iVar3 = FUN_0007474c(pval,it,0);
  }
  else {
    iVar3 = FUN_00074944(pval,pAVar8->flags,pAVar8->item);
  }
  if (iVar3 != 0) {
    return 1;
  }
  goto LAB_00074c8c;
}
