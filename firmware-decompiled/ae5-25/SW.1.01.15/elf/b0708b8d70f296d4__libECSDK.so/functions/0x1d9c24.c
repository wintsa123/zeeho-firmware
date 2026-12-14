// 功能：实现 ASN1_item_ex_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、memset、asn1_do_lock、asn1_enc_init、asn1_get_field_ptr，使用字符串 "tasn_new.c"，并访问全局量 LAB_001d9cd4，按多分支选择处理路径。
// 名称：ASN1_item_ex_new
// 地址：0x1d9c24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_ex_new(ASN1_VALUE **pval,ASN1_ITEM *it)

{
  char cVar1;
  int iVar2;
  ASN1_VALUE *pAVar3;
  ASN1_VALUE **pval_00;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  ASN1_TEMPLATE *tt;

  puVar5 = it->funcs;
  cVar1 = it->itype;
  if (puVar5 == (undefined4 *)0x0) {
    switch(cVar1) {
    case '\0':
      goto switchD_001d9c3e_caseD_0;
    case '\x01':
    case '\x06':
switchD_001d9c54_caseD_1:
      pcVar6 = (code *)0x0;
LAB_001d9cd4:
      pAVar3 = CRYPTO_malloc(it->size,"tasn_new.c",0xb4);
      *pval = pAVar3;
      if (pAVar3 == (ASN1_VALUE *)0x0) goto LAB_001d9d44;
      memset(pAVar3,0,it->size);
      asn1_do_lock(pval,0,it);
      asn1_enc_init(pval,it);
      if (0 < it->tcount) {
        iVar2 = 0;
        tt = it->templates;
        do {
          pval_00 = asn1_get_field_ptr(pval,tt);
          iVar2 = iVar2 + 1;
          iVar4 = ASN1_template_new(pval_00,tt);
          if (iVar4 == 0) {
            asn1_item_combine_free(pval,it,0);
            goto LAB_001d9d44;
          }
          tt = tt + 1;
        } while (iVar2 < it->tcount);
      }
      if (pcVar6 == (code *)0x0) {
        return 1;
      }
LAB_001d9dbe:
      iVar2 = (*pcVar6)(1,pval,it,0);
      if (iVar2 != 0) {
        return 1;
      }
      asn1_item_combine_free(pval,it,0);
LAB_001d9dd8:
      ERR_put_error(0xd,0x79,100,"tasn_new.c",0xd7);
      return 0;
    case '\x02':
switchD_001d9c54_caseD_2:
      pAVar3 = CRYPTO_malloc(it->size,"tasn_new.c",0x9b);
      *pval = pAVar3;
      if (pAVar3 == (ASN1_VALUE *)0x0) goto LAB_001d9d44;
      memset(pAVar3,0,it->size);
      asn1_set_choice_selector(pval,-1,it);
    default:
      goto switchD_001d9c3e_default;
    case '\x05':
      goto switchD_001d9c3e_caseD_5;
    }
  }
  pcVar6 = (code *)puVar5[4];
  if (pcVar6 == (code *)0x0) {
    switch(cVar1) {
    case '\0':
      goto switchD_001d9c3e_caseD_0;
    case '\x01':
    case '\x06':
      goto switchD_001d9c54_caseD_1;
    case '\x02':
      goto switchD_001d9c54_caseD_2;
    case '\x03':
      goto switchD_001d9c3e_caseD_3;
    case '\x04':
      goto switchD_001d9c3e_caseD_4;
    case '\x05':
      goto switchD_001d9c3e_caseD_5;
    default:
      goto switchD_001d9c3e_default;
    }
  }
  switch(cVar1) {
  case '\0':
switchD_001d9c3e_caseD_0:
    if (it->templates == (ASN1_TEMPLATE *)0x0) goto switchD_001d9c3e_caseD_5;
    iVar2 = ASN1_template_new(pval,it->templates);
    break;
  case '\x01':
  case '\x06':
    iVar2 = (*pcVar6)(0,pval,it);
    if (iVar2 == 0) goto LAB_001d9dd8;
    if (iVar2 == 2) {
      return 1;
    }
    goto LAB_001d9cd4;
  case '\x02':
    iVar2 = (*pcVar6)(0,pval,it);
    if (iVar2 == 0) goto LAB_001d9dd8;
    if (iVar2 == 2) {
      return 1;
    }
    pAVar3 = CRYPTO_malloc(it->size,"tasn_new.c",0x9b);
    *pval = pAVar3;
    if (pAVar3 == (ASN1_VALUE *)0x0) goto LAB_001d9d44;
    memset(pAVar3,0,it->size);
    asn1_set_choice_selector(pval,-1,it);
    goto LAB_001d9dbe;
  case '\x03':
switchD_001d9c3e_caseD_3:
    if ((code *)*puVar5 == (code *)0x0) {
      return 1;
    }
    pAVar3 = (ASN1_VALUE *)(*(code *)*puVar5)();
    *pval = pAVar3;
    if (pAVar3 != (ASN1_VALUE *)0x0) {
      return 1;
    }
    goto LAB_001d9d44;
  case '\x04':
switchD_001d9c3e_caseD_4:
    if (puVar5 == (undefined4 *)0x0) {
      return 1;
    }
    if ((code *)puVar5[1] == (code *)0x0) {
      return 1;
    }
    iVar2 = (*(code *)puVar5[1])(pval,it);
    break;
  case '\x05':
switchD_001d9c3e_caseD_5:
    iVar2 = ASN1_primitive_new(pval,it);
    break;
  default:
    goto switchD_001d9c3e_default;
  }
  if (iVar2 != 0) {
switchD_001d9c3e_default:
    return 1;
  }
LAB_001d9d44:
  ERR_put_error(0xd,0x79,0x41,"tasn_new.c",0xcd);
  return 0;
}
