// 功能：实现 ASN1_template_new：初始化、分配或创建对象并建立所需关联；调用 sk_new_null、ERR_put_error、CRYPTO_malloc、memset、asn1_do_lock，使用字符串 "tasn_new.c"，并访问全局量 LAB_001d9a38，按多分支选择处理路径。
// 名称：ASN1_template_new
// 地址：0x1d991c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_template_new(ASN1_VALUE **pval,ASN1_TEMPLATE *tt)

{
  char cVar1;
  _STACK *p_Var2;
  int iVar3;
  ASN1_VALUE **pval_00;
  int iVar4;
  ASN1_VALUE *pAVar5;
  undefined4 *puVar6;
  ASN1_TEMPLATE *pAVar7;
  void *pvVar8;
  uint uVar9;
  ASN1_ITEM *it;
  code *pcVar10;

  uVar9 = tt->flags;
  it = tt->item;
  if (-1 < (int)(uVar9 << 0x1f)) {
    if ((uVar9 & 0x300) != 0) goto switchD_001d9986_caseD_1;
    if ((uVar9 & 6) != 0) {
      p_Var2 = sk_new_null();
      if (p_Var2 == (_STACK *)0x0) {
        ERR_put_error(0xd,0x85,0x41,"tasn_new.c",0x119);
        return 0;
      }
      *pval = (ASN1_VALUE *)p_Var2;
      return 1;
    }
    puVar6 = it->funcs;
    uVar9 = uVar9 & 0x400;
    cVar1 = it->itype;
    if (puVar6 == (undefined4 *)0x0) {
      switch(cVar1) {
      case '\0':
        goto switchD_001d9966_caseD_0;
      case '\x01':
      case '\x06':
switchD_001d9b86_caseD_1:
        pcVar10 = (code *)0x0;
LAB_001d9a38:
        if (uVar9 == 0) {
          pAVar5 = CRYPTO_malloc(it->size,"tasn_new.c",0xb4);
          *pval = pAVar5;
          if (pAVar5 == (ASN1_VALUE *)0x0) goto LAB_001d9a88;
          memset(pAVar5,0,it->size);
          asn1_do_lock(pval,0,it);
          asn1_enc_init(pval,it);
        }
        if (0 < it->tcount) {
          iVar3 = 0;
          pAVar7 = it->templates;
          do {
            pval_00 = asn1_get_field_ptr(pval,pAVar7);
            iVar3 = iVar3 + 1;
            iVar4 = ASN1_template_new(pval_00,pAVar7);
            if (iVar4 == 0) {
              asn1_item_combine_free(pval,it,uVar9);
              goto LAB_001d9a88;
            }
            pAVar7 = pAVar7 + 1;
          } while (iVar3 < it->tcount);
        }
        if (pcVar10 == (code *)0x0) {
          return 1;
        }
LAB_001d9ae8:
        iVar3 = (*pcVar10)(1,pval,it,0);
        if (iVar3 != 0) {
          return 1;
        }
        asn1_item_combine_free(pval,it,uVar9);
LAB_001d9b02:
        ERR_put_error(0xd,0x79,100,"tasn_new.c",0xd7);
        return 0;
      case '\x02':
switchD_001d9b86_caseD_2:
        if (uVar9 == 0) {
          pAVar5 = CRYPTO_malloc(it->size,"tasn_new.c",0x9b);
          *pval = pAVar5;
          if (pAVar5 == (ASN1_VALUE *)0x0) goto LAB_001d9a88;
          memset(pAVar5,0,it->size);
        }
        asn1_set_choice_selector(pval,-1,it);
      default:
        goto LAB_001d993a;
      case '\x05':
        goto switchD_001d9966_caseD_5;
      }
    }
    pcVar10 = (code *)puVar6[4];
    if (pcVar10 == (code *)0x0) {
      switch(cVar1) {
      case '\0':
        goto switchD_001d9966_caseD_0;
      case '\x01':
      case '\x06':
        goto switchD_001d9b86_caseD_1;
      case '\x02':
        goto switchD_001d9b86_caseD_2;
      case '\x03':
        goto switchD_001d9b86_caseD_3;
      case '\x04':
        goto switchD_001d9966_caseD_4;
      case '\x05':
        goto switchD_001d9966_caseD_5;
      default:
        goto LAB_001d993a;
      }
    }
    switch(cVar1) {
    case '\0':
switchD_001d9966_caseD_0:
      if (it->templates == (ASN1_TEMPLATE *)0x0) goto switchD_001d9966_caseD_5;
      pAVar5 = (ASN1_VALUE *)ASN1_template_new(pval,it->templates);
      break;
    case '\x01':
    case '\x06':
      iVar3 = (*pcVar10)(0,pval,it);
      if (iVar3 == 0) goto LAB_001d9b02;
      if (iVar3 == 2) {
        return 1;
      }
      goto LAB_001d9a38;
    case '\x02':
      iVar3 = (*pcVar10)(0,pval,it);
      if (iVar3 == 0) goto LAB_001d9b02;
      if (iVar3 == 2) {
        return 1;
      }
      if (uVar9 == 0) {
        pAVar5 = CRYPTO_malloc(it->size,"tasn_new.c",0x9b);
        *pval = pAVar5;
        if (pAVar5 == (ASN1_VALUE *)0x0) goto LAB_001d9a88;
        memset(pAVar5,0,it->size);
      }
      asn1_set_choice_selector(pval,-1,it);
      goto LAB_001d9ae8;
    case '\x03':
      if (puVar6 == (undefined4 *)0x0) {
        return 1;
      }
switchD_001d9b86_caseD_3:
      if ((code *)*puVar6 == (code *)0x0) {
        return 1;
      }
      pAVar5 = (ASN1_VALUE *)(*(code *)*puVar6)();
      *pval = pAVar5;
      break;
    case '\x04':
switchD_001d9966_caseD_4:
      if ((code *)puVar6[1] == (code *)0x0) {
        return 1;
      }
      pAVar5 = (ASN1_VALUE *)(*(code *)puVar6[1])(pval,it);
      break;
    case '\x05':
switchD_001d9966_caseD_5:
      pAVar5 = (ASN1_VALUE *)ASN1_primitive_new(pval,it);
      break;
    default:
      goto LAB_001d993a;
    }
    if (pAVar5 != (ASN1_VALUE *)0x0) {
LAB_001d993a:
      return 1;
    }
LAB_001d9a88:
    ERR_put_error(0xd,0x79,0x41,"tasn_new.c",0xcd);
    return 0;
  }
  if ((uVar9 & 0x306) != 0) goto switchD_001d9986_caseD_1;
  switch(it->itype) {
  case '\0':
    pAVar7 = it->templates;
    if (pAVar7 != (ASN1_TEMPLATE *)0x0) {
      if ((pAVar7->flags & 0x306) == 0) {
        FUN_001d981c(pval,pAVar7->item);
        return 1;
      }
      goto switchD_001d9986_caseD_1;
    }
    pvVar8 = it->funcs;
    if (pvVar8 == (void *)0x0) {
      if (it->utype == 1) {
        *pval = (ASN1_VALUE *)it->size;
        return 1;
      }
      goto switchD_001d9986_caseD_1;
    }
    break;
  case '\x01':
  case '\x02':
  case '\x03':
  case '\x06':
    goto switchD_001d9986_caseD_1;
  case '\x04':
    if (it->funcs == (void *)0x0) goto switchD_001d9986_caseD_1;
    pcVar10 = *(code **)((int)it->funcs + 0xc);
    goto joined_r0x001d99f0;
  case '\x05':
    pvVar8 = it->funcs;
    if (pvVar8 == (void *)0x0) goto switchD_001d9986_caseD_1;
    break;
  default:
    goto LAB_001d993a;
  }
  pcVar10 = *(code **)((int)pvVar8 + 0x10);
joined_r0x001d99f0:
  if (pcVar10 != (code *)0x0) {
    (*pcVar10)(pval,it);
    return 1;
  }
switchD_001d9986_caseD_1:
  *pval = (ASN1_VALUE *)0x0;
  return 1;
}
