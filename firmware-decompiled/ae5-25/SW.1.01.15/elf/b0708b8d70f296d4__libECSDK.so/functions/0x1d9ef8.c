// 功能：实现 asn1_item_combine_free：清理、释放相关资源或注销对象；调用 ASN1_template_free、ASN1_primitive_free、asn1_do_lock、asn1_enc_free、asn1_get_choice_selector，操作全局量 LAB_001d9f12、LAB_001da0a6，按多分支选择处理路径，包含循环遍历。
// 名称：asn1_item_combine_free
// 地址：0x1d9ef8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void asn1_item_combine_free(ASN1_VALUE **param_1,ASN1_ITEM *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  ASN1_TEMPLATE *tt;
  ASN1_VALUE **ppAVar3;
  void *pvVar4;
  ASN1_TEMPLATE *pAVar5;
  code *unaff_r7;

  if (param_1 == (ASN1_VALUE **)0x0) {
    return;
  }
  cVar1 = param_2->itype;
  if (cVar1 == '\0') {
    pvVar4 = param_2->funcs;
    if (pvVar4 == (void *)0x0) {
switchD_001d9f1e_caseD_0:
      if (param_2->templates != (ASN1_TEMPLATE *)0x0) {
        ASN1_template_free(param_1,param_2->templates);
        return;
      }
ASN1_primitive_free:
      ASN1_primitive_free(param_1,param_2);
      return;
    }
LAB_001d9f12:
    unaff_r7 = *(code **)((int)pvVar4 + 0x10);
    if (unaff_r7 == (code *)0x0) {
      switch(cVar1) {
      case '\0':
        goto switchD_001d9f1e_caseD_0;
      case '\x01':
      case '\x06':
        goto switchD_001da034_caseD_1;
      case '\x02':
        goto switchD_001da034_caseD_2;
      case '\x03':
        goto switchD_001da034_caseD_3;
      case '\x04':
        goto switchD_001d9f1e_caseD_4;
      case '\x05':
        goto ASN1_primitive_free;
      default:
        goto switchD_001d9f1e_default;
      }
    }
    switch(cVar1) {
    case '\0':
      goto switchD_001d9f1e_caseD_0;
    case '\x01':
    case '\x06':
      iVar2 = asn1_do_lock(param_1,-1,param_2);
      if (0 < iVar2) {
        return;
      }
      iVar2 = (*unaff_r7)(2,param_1,param_2,0);
      if (iVar2 == 2) {
        return;
      }
      asn1_enc_free(param_1,param_2);
      if (0 < param_2->tcount) {
        pAVar5 = param_2->templates + param_2->tcount + -1;
        goto LAB_001da0a6;
      }
      break;
    case '\x02':
      iVar2 = (*unaff_r7)(2,param_1,param_2,0);
      if (iVar2 == 2) {
        return;
      }
      iVar2 = asn1_get_choice_selector(param_1,param_2);
      if ((-1 < iVar2) && (iVar2 < param_2->tcount)) {
        pAVar5 = param_2->templates;
        ppAVar3 = asn1_get_field_ptr(param_1,pAVar5 + iVar2);
        ASN1_template_free(ppAVar3,pAVar5 + iVar2);
      }
      break;
    case '\x03':
      if (pvVar4 == (void *)0x0) {
        return;
      }
switchD_001da034_caseD_3:
      if (*(code **)((int)pvVar4 + 4) == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x001da064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)pvVar4 + 4))(*param_1);
      return;
    case '\x04':
switchD_001d9f1e_caseD_4:
      if (*(code **)((int)pvVar4 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001da024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)pvVar4 + 8))(param_1,param_2);
        return;
      }
      goto switchD_001d9f1e_default;
    case '\x05':
      goto ASN1_primitive_free;
    default:
      goto switchD_001d9f1e_default;
    }
LAB_001d9fb2:
    (*unaff_r7)(3,param_1,param_2,0);
  }
  else {
    if (*param_1 == (ASN1_VALUE *)0x0) {
      return;
    }
    pvVar4 = param_2->funcs;
    if (pvVar4 != (void *)0x0) goto LAB_001d9f12;
    switch(cVar1) {
    case '\x01':
    case '\x06':
switchD_001da034_caseD_1:
      iVar2 = asn1_do_lock(param_1,-1,param_2);
      if (0 < iVar2) {
        return;
      }
      asn1_enc_free(param_1,param_2);
      iVar2 = param_2->tcount;
      if (0 < iVar2) {
        unaff_r7 = (code *)0x0;
      }
      pAVar5 = param_2->templates + iVar2 + -1;
      if (0 < iVar2) {
LAB_001da0a6:
        iVar2 = 0;
        do {
          tt = asn1_do_adb(param_1,pAVar5,0);
          if (tt != (ASN1_TEMPLATE *)0x0) {
            ppAVar3 = asn1_get_field_ptr(param_1,tt);
            ASN1_template_free(ppAVar3,tt);
          }
          iVar2 = iVar2 + 1;
          pAVar5 = pAVar5 + -1;
        } while (iVar2 < param_2->tcount);
        if (unaff_r7 != (code *)0x0) goto LAB_001d9fb2;
      }
      break;
    case '\x02':
switchD_001da034_caseD_2:
      iVar2 = asn1_get_choice_selector(param_1,param_2);
      if ((-1 < iVar2) && (iVar2 < param_2->tcount)) {
        pAVar5 = param_2->templates;
        ppAVar3 = asn1_get_field_ptr(param_1,pAVar5 + iVar2);
        ASN1_template_free(ppAVar3,pAVar5 + iVar2);
      }
      break;
    default:
      goto switchD_001d9f1e_default;
    case '\x05':
      goto ASN1_primitive_free;
    }
  }
  if (param_3 == 0) {
    CRYPTO_free(*param_1);
    *param_1 = (ASN1_VALUE *)0x0;
  }
switchD_001d9f1e_default:
  return;
}
