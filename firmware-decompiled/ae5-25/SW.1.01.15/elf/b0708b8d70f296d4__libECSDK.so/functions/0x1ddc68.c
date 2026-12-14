// 功能：实现 ASN1_template_d2i：处理相关业务逻辑；调用 ASN1_get_object、ERR_put_error、FUN_001dd39c、FUN_001dc478、ASN1_template_free，使用字符串 "tasn_dec.c"，并访问全局量 LAB_001ddd02，按多分支选择处理路径。
// 名称：ASN1_template_d2i
// 地址：0x1ddc68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_template_d2i(ASN1_VALUE **pval,uchar **in,long len,ASN1_TEMPLATE *tt)

{
  char cVar1;
  ASN1_VALUE *pAVar2;
  int iVar3;
  ASN1_TEMPLATE *pAVar4;
  ASN1_VALUE **ppAVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ASN1_TEMPLATE *pAVar9;
  _STACK *p_Var10;
  ASN1_VALUE *pAVar11;
  ASN1_VALUE *pAVar12;
  ASN1_ITEM *it;
  uint uVar13;
  void *pvVar14;
  int iVar15;
  code *local_84;
  char local_60;
  char local_5f;
  char local_5e;
  char local_5d;
  ASN1_VALUE *local_5c;
  uint local_58;
  ASN1_VALUE *local_54;
  ASN1_VALUE *local_50;
  uint local_4c;
  ASN1_VALUE *local_48;
  ASN1_VALUE *local_44;
  undefined1 local_40 [4];
  uint local_3c;
  ASN1_VALUE *local_38;
  ASN1_VALUE *local_34;
  uint uStack_30;
  int local_2c;

  local_40[0] = 0;
  if (pval == (ASN1_VALUE **)0x0) {
    return 0;
  }
  uVar7 = tt->flags;
  pAVar11 = (ASN1_VALUE *)*in;
  uVar13 = uVar7 & 0xc0;
  local_5c = pAVar11;
  if ((uVar7 & 0x10) != 0) {
    pAVar12 = (ASN1_VALUE *)tt->tag;
    local_44 = pAVar11;
    uVar7 = ASN1_get_object((uchar **)&local_44,(long *)&local_48,(int *)&local_50,(int *)&local_4c,
                            len);
    pAVar2 = local_44;
    local_2c = (int)local_44 - (int)pAVar11;
    local_38 = local_48;
    local_34 = local_50;
    uStack_30 = local_4c;
    local_40[0] = 1;
    local_3c = uVar7;
    if (((uVar7 & 0x81) == 0) && (len < (int)(local_48 + local_2c))) {
      ERR_put_error(0xd,0x68,0x9b,"tasn_dec.c",0x4b0);
      local_40[0] = 0;
LAB_001ddd02:
      ERR_put_error(0xd,0x84,0x3a,"tasn_dec.c",0x23a);
      return 0;
    }
    if ((uVar7 & 0x80) != 0) {
      ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
      local_40[0] = 0;
      goto LAB_001ddd02;
    }
    if (-1 < (int)pAVar12) {
      if ((pAVar12 != local_50) || (uVar13 != local_4c)) {
        local_40[0] = 0;
        ERR_put_error(0xd,0x68,0xa8,"tasn_dec.c",0x4c4);
        goto LAB_001ddd02;
      }
      local_40[0] = 0;
    }
    pAVar11 = local_48;
    if ((int)(uVar7 << 0x1f) < 0) {
      pAVar11 = (ASN1_VALUE *)(len - local_2c);
    }
    local_5c = local_44;
    if (-1 < (int)(uVar7 << 0x1a)) {
      ERR_put_error(0xd,0x84,0x78,"tasn_dec.c",0x240);
      return 0;
    }
    iVar3 = FUN_001dd39c(pval,&local_5c,pAVar11,tt,0,local_40,0);
    if (iVar3 == 0) {
      ERR_put_error(0xd,0x84,0x3a,"tasn_dec.c",0x246);
      return 0;
    }
    if ((int)(uVar7 << 0x1f) < 0) {
      if ((((int)pAVar11 - (int)(local_5c + -(int)pAVar2) < 2) || (*local_5c != (ASN1_VALUE)0x0)) ||
         (pAVar12 = local_5c + 2, local_5c[1] != (ASN1_VALUE)0x0)) {
        ERR_put_error(0xd,0x84,0x89,"tasn_dec.c",0x24e);
        goto LAB_001de054;
      }
    }
    else {
      pAVar12 = local_5c;
      if (pAVar11 != local_5c + -(int)pAVar2) {
        ERR_put_error(0xd,0x84,0x77,"tasn_dec.c",599);
        goto LAB_001de054;
      }
    }
    goto LAB_001dddde;
  }
  local_58 = len;
  local_54 = pAVar11;
  if ((uVar7 & 6) == 0) {
    if ((uVar7 & 8) == 0) {
      iVar3 = FUN_001dc478(pval,&local_54,len,tt->item,0xffffffff,uVar7 & 0x400,0,local_40,0);
      if (iVar3 != 0) goto LAB_001dde12;
      iVar3 = 0x2d0;
    }
    else {
      iVar3 = FUN_001dc478(pval,&local_54,len,tt->item,tt->tag,uVar13,0,local_40,0);
      if (iVar3 != 0) {
LAB_001dde12:
        if (iVar3 == -1) {
          return -1;
        }
        goto LAB_001dde18;
      }
      iVar3 = 0x2c6;
    }
LAB_001de048:
    ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",iVar3);
LAB_001de054:
    ASN1_template_free(pval,tt);
    return 0;
  }
  if ((uVar7 & 8) == 0) {
    if ((uVar7 & 2) == 0) {
      lVar8 = 0x10;
    }
    else {
      lVar8 = 0x11;
    }
    uVar13 = 0;
  }
  else {
    lVar8 = tt->tag;
  }
  iVar3 = FUN_001dae58(&local_58,0,0,&local_60,0,&local_54,len,lVar8,uVar13,0,local_40);
  if (iVar3 == 0) {
    ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",0x289);
    return 0;
  }
  if (iVar3 == -1) {
    return -1;
  }
  p_Var10 = (_STACK *)*pval;
  if (p_Var10 == (_STACK *)0x0) {
    p_Var10 = sk_new_null();
    *pval = (ASN1_VALUE *)p_Var10;
  }
  else {
    while (iVar3 = sk_num(p_Var10), 0 < iVar3) {
      local_44 = sk_pop(p_Var10);
      ASN1_item_ex_free(&local_44,tt->item);
    }
    p_Var10 = (_STACK *)*pval;
  }
  if (p_Var10 == (_STACK *)0x0) {
    iVar3 = 0x29c;
LAB_001de35e:
    ERR_put_error(0xd,0x83,0x41,"tasn_dec.c",iVar3);
    goto LAB_001de054;
  }
  if (0 < (int)local_58) {
    do {
      pAVar11 = local_54;
      uVar13 = local_58;
      if (((local_58 != 1) && (*local_54 == (ASN1_VALUE)0x0)) && (local_54[1] == (ASN1_VALUE)0x0)) {
        pAVar12 = local_54 + 2;
        if (local_60 != '\0') goto LAB_001dddde;
        local_54 = pAVar12;
        ERR_put_error(0xd,0x83,0x9f,"tasn_dec.c",0x2a8);
        goto LAB_001de054;
      }
      it = tt->item;
      local_50 = (ASN1_VALUE *)0x0;
      pvVar14 = it->funcs;
      local_48 = (ASN1_VALUE *)0x0;
      local_4c = local_58;
      if ((pvVar14 == (void *)0x0) ||
         (local_84 = *(code **)((int)pvVar14 + 0x10), local_84 == (code *)0x0)) {
        switch(it->itype) {
        case '\0':
          goto switchD_001ddef0_caseD_0;
        case '\x01':
        case '\x06':
          local_84 = (code *)0x0;
          goto switchD_001ddef0_caseD_1;
        case '\x02':
          local_84 = (code *)0x0;
LAB_001de288:
          iVar3 = ASN1_item_ex_new(&local_50,it);
          if (iVar3 == 0) {
            iVar15 = 0x14b;
            iVar3 = 0x3a;
          }
          else {
            pAVar4 = it->templates;
            iVar3 = it->tcount;
LAB_001ddfc2:
            iVar15 = 0;
            local_48 = local_54;
            if (0 < iVar3) {
              do {
                ppAVar5 = asn1_get_field_ptr(&local_50,pAVar4);
                iVar3 = FUN_001db920(ppAVar5,&local_48,local_4c,pAVar4,1,local_40,1);
                if (iVar3 != -1) {
                  if (iVar3 < 1) {
                    ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",0x15e);
                    ASN1_item_ex_free(&local_50,it);
                    if (pAVar4 == (ASN1_TEMPLATE *)0x0) goto LAB_001de02e;
                    goto LAB_001de2c8;
                  }
                  iVar3 = it->tcount;
                  break;
                }
                iVar3 = it->tcount;
                iVar15 = iVar15 + 1;
                pAVar4 = pAVar4 + 1;
              } while (iVar15 < iVar3);
            }
            if (iVar15 != iVar3) {
              asn1_set_choice_selector(&local_50,iVar15,it);
              if (local_84 != (code *)0x0) {
                iVar3 = (*local_84)(5,&local_50,it,0);
joined_r0x001de504:
                if (iVar3 == 0) goto LAB_001de32c;
              }
LAB_001de508:
              local_54 = local_48;
              goto LAB_001de180;
            }
            iVar15 = 0x16a;
            iVar3 = 0x8f;
          }
          goto LAB_001de01e;
        case '\x03':
          goto switchD_001ddef0_caseD_3;
        case '\x04':
          local_84 = *(code **)((int)pvVar14 + 0x10);
          goto switchD_001ddef0_caseD_4;
        case '\x05':
          goto switchD_001ddef0_caseD_5;
        }
        goto switchD_001ddef0_default;
      }
      switch(it->itype) {
      case '\0':
switchD_001ddef0_caseD_0:
        if (it->templates == (ASN1_TEMPLATE *)0x0) {
          iVar3 = FUN_001db4dc(&local_50,&local_54,local_58,it,0xffffffff,0,0,local_40);
        }
        else {
          iVar3 = FUN_001db920(&local_50,&local_54,local_58,it->templates,0,local_40,1);
        }
        break;
      case '\x01':
      case '\x06':
switchD_001ddef0_caseD_1:
        local_48 = local_54;
        iVar3 = FUN_001dae58(&local_4c,0,0,&local_5e,&local_5d,&local_48,local_58,0x10,0,0,local_40)
        ;
        if (iVar3 == 0) {
          iVar15 = 0x182;
          iVar3 = 0x3a;
          goto LAB_001de20a;
        }
        if (iVar3 == -1) goto LAB_001de180;
        if ((pvVar14 == (void *)0x0) || (-1 < *(int *)((int)pvVar14 + 4) << 0x1d)) {
          cVar1 = local_5e;
        }
        else {
          local_4c = uVar13 - ((int)local_48 - (int)local_54);
          cVar1 = '\x01';
        }
        if (local_5d == '\0') {
          iVar15 = 0x18e;
          iVar3 = 0x95;
          goto LAB_001de20a;
        }
        if ((local_50 == (ASN1_VALUE *)0x0) && (iVar3 = ASN1_item_ex_new(&local_50,it), iVar3 == 0))
        {
          iVar15 = 0x193;
          iVar3 = 0x3a;
LAB_001de01e:
          ERR_put_error(0xd,0x78,iVar3,"tasn_dec.c",iVar15);
          ASN1_item_ex_free(&local_50,it);
        }
        else {
          if ((local_84 != (code *)0x0) && (iVar3 = (*local_84)(4,&local_50,it,0), iVar3 == 0))
          goto LAB_001de32c;
          pAVar9 = it->templates;
          iVar3 = it->tcount;
          if (iVar3 < 1) {
            iVar15 = 0;
          }
          else {
            iVar15 = 0;
            pAVar9 = pAVar9 + 4;
            do {
              HintPreloadData(pAVar9);
              if ((pAVar9[-4].flags & 0x300) != 0) {
                pAVar4 = asn1_do_adb(&local_50,pAVar9 + -4,0);
                if (pAVar4 != (ASN1_TEMPLATE *)0x0) {
                  ppAVar5 = asn1_get_field_ptr(&local_50,pAVar4);
                  ASN1_template_free(ppAVar5,pAVar4);
                }
                iVar3 = it->tcount;
              }
              iVar15 = iVar15 + 1;
              pAVar9 = pAVar9 + 1;
            } while (iVar15 < iVar3);
            pAVar9 = it->templates;
            iVar15 = 0;
            if (0 < iVar3) {
              pAVar4 = pAVar9;
              iVar3 = iVar15;
              do {
                while( true ) {
                  iVar15 = iVar3;
                  pAVar9 = pAVar4;
                  pAVar4 = asn1_do_adb(&local_50,pAVar9,1);
                  if (pAVar4 == (ASN1_TEMPLATE *)0x0) goto LAB_001de5e8;
                  ppAVar5 = asn1_get_field_ptr(&local_50,pAVar4);
                  pAVar2 = local_48;
                  if (local_4c == 0) {
                    if (local_5e == '\0') goto LAB_001de5a2;
                    goto LAB_001de632;
                  }
                  if (((1 < (int)local_4c) && (*local_48 == (ASN1_VALUE)0x0)) &&
                     (local_48[1] == (ASN1_VALUE)0x0)) {
                    local_48 = local_48 + 2;
                    if (local_5e == '\0') {
                      iVar15 = 0x1b5;
                      iVar3 = 0x9f;
                      goto LAB_001de01e;
                    }
                    local_4c = local_4c - 2;
                    local_5e = '\0';
                    goto LAB_001de4a0;
                  }
                  if (iVar15 == it->tcount + -1) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = pAVar4->flags & 1;
                  }
                  iVar3 = FUN_001db920(ppAVar5,&local_48,local_4c,pAVar4,uVar13,local_40,1);
                  if (iVar3 == 0) goto LAB_001de64e;
                  if (iVar3 == -1) break;
                  local_4c = local_4c - ((int)local_48 - (int)pAVar2);
                  pAVar4 = pAVar9 + 1;
                  iVar3 = iVar15 + 1;
                  if (it->tcount <= iVar15 + 1) goto LAB_001de478;
                }
                ASN1_template_free(ppAVar5,pAVar4);
                pAVar4 = pAVar9 + 1;
                iVar3 = iVar15 + 1;
              } while (iVar15 + 1 < it->tcount);
LAB_001de478:
              iVar15 = iVar15 + 1;
              pAVar9 = pAVar9 + 1;
            }
          }
          if (local_5e != '\0') {
            if ((((int)local_4c < 2) || (*local_48 != (ASN1_VALUE)0x0)) ||
               (local_48[1] != (ASN1_VALUE)0x0)) {
LAB_001de632:
              iVar15 = 0x1dd;
              iVar3 = 0x89;
              goto LAB_001de01e;
            }
            local_48 = local_48 + 2;
          }
LAB_001de4a0:
          if ((cVar1 == '\0') && (local_4c != 0)) {
            iVar15 = 0x1e2;
            iVar3 = 0x94;
            goto LAB_001de01e;
          }
LAB_001de5a2:
          if (it->tcount <= iVar15) {
LAB_001de300:
            iVar3 = asn1_enc_save(&local_50,(uchar *)local_54,(int)local_48 - (int)local_54,it);
            if (iVar3 != 0) {
              if (local_84 != (code *)0x0) {
                iVar3 = (*local_84)(5,&local_50,it,0);
                goto joined_r0x001de504;
              }
              goto LAB_001de508;
            }
            goto LAB_001de32c;
          }
LAB_001de5d2:
          iVar15 = iVar15 + 1;
          pAVar4 = asn1_do_adb(&local_50,pAVar9,1);
          pAVar9 = pAVar9 + 1;
          if (pAVar4 != (ASN1_TEMPLATE *)0x0) {
            if ((int)(pAVar4->flags << 0x1f) < 0) goto code_r0x001de5c0;
            ERR_put_error(0xd,0x78,0x79,"tasn_dec.c",0x1f6);
LAB_001de64e:
            ASN1_item_ex_free(&local_50,it);
LAB_001de2c8:
            ERR_add_error_data(4,"Field=",pAVar4->field_name,", Type=",it->sname);
            goto switchD_001ddef0_default;
          }
LAB_001de5e8:
          ASN1_item_ex_free(&local_50,it);
        }
        goto LAB_001de02e;
      case '\x02':
        iVar3 = (*local_84)(4,&local_50,it,0);
        if (iVar3 != 0) {
          if (local_50 == (ASN1_VALUE *)0x0) goto LAB_001de288;
          iVar15 = asn1_get_choice_selector(&local_50,it);
          pAVar4 = it->templates;
          iVar3 = it->tcount;
          if ((-1 < iVar15) && (iVar15 < iVar3)) {
            ppAVar5 = asn1_get_field_ptr(&local_50,pAVar4 + iVar15);
            ASN1_template_free(ppAVar5,pAVar4 + iVar15);
            asn1_set_choice_selector(&local_50,-1,it);
            pAVar4 = it->templates;
            iVar3 = it->tcount;
          }
          goto LAB_001ddfc2;
        }
LAB_001de32c:
        iVar15 = 0x206;
        iVar3 = 100;
        goto LAB_001de01e;
      case '\x03':
switchD_001ddef0_caseD_3:
        iVar3 = (**(code **)((int)pvVar14 + 8))(&local_50,&local_54,local_58);
        if (iVar3 == 0) {
          iVar15 = 0x13b;
          iVar3 = 0x3a;
          goto LAB_001de01e;
        }
        goto LAB_001de180;
      case '\x04':
switchD_001ddef0_caseD_4:
        iVar3 = (*local_84)(&local_50,&local_54,local_58,it,0xffffffff,0,0,local_40);
        break;
      case '\x05':
switchD_001ddef0_caseD_5:
        local_48 = local_54;
        iVar3 = FUN_001dafe4(0,&local_44,&local_5f,0,0,&local_48,local_58,1,local_40);
        if (iVar3 == 0) {
          iVar15 = 0xe7;
          iVar3 = 0x3a;
        }
        else if (local_5f == '\0') {
          uVar6 = ASN1_tag2bit((int)local_44);
          if ((uVar6 & it->utype) != 0) {
            iVar3 = FUN_001db4dc(&local_50,&local_54,local_4c,it,local_44,0,0,local_40);
            break;
          }
          iVar15 = 0xf8;
          iVar3 = 0x8c;
        }
        else {
          iVar15 = 0xf0;
          iVar3 = 0x8b;
        }
LAB_001de20a:
        ERR_put_error(0xd,0x78,iVar3,"tasn_dec.c",iVar15);
        ASN1_item_ex_free(&local_50,it);
LAB_001de02e:
        ERR_add_error_data(2,"Type=",it->sname);
      default:
        goto switchD_001ddef0_default;
      }
      if (iVar3 == 0) {
switchD_001ddef0_default:
        iVar3 = 0x2b3;
        goto LAB_001de048;
      }
LAB_001de180:
      local_58 = local_58 - ((int)local_54 - (int)pAVar11);
      iVar3 = sk_push((_STACK *)*pval,local_50);
      if (iVar3 == 0) {
        ASN1_item_ex_free(&local_50,tt->item);
        iVar3 = 0x2b9;
        goto LAB_001de35e;
      }
    } while (0 < (int)local_58);
  }
  if (local_60 != '\0') {
    ERR_put_error(0xd,0x83,0x89,"tasn_dec.c",0x2be);
    goto LAB_001de054;
  }
LAB_001dde18:
  pAVar12 = local_54;
LAB_001dddde:
  *in = (uchar *)pAVar12;
  return 1;
code_r0x001de5c0:
  ppAVar5 = asn1_get_field_ptr(&local_50,pAVar4);
  ASN1_template_free(ppAVar5,pAVar4);
  if (it->tcount <= iVar15) goto LAB_001de300;
  goto LAB_001de5d2;
}
