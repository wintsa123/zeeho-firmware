// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001dae58、ERR_put_error、sk_new_null、sk_num、sk_pop，使用字符串 "tasn_dec.c"，并访问全局量 LAB_001dd50c，按多分支选择处理路径。
// 名称：FUN_001dd39c
// 地址：0x1dd39c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001dd39c(ASN1_VALUE **param_1,undefined4 *param_2,int param_3,ASN1_TEMPLATE *param_4,
            undefined1 param_5,undefined4 param_6,int param_7)

{
  char cVar1;
  uchar *puVar2;
  uchar *puVar3;
  int iVar4;
  ASN1_TEMPLATE *pAVar5;
  ASN1_VALUE **ppAVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  ASN1_TEMPLATE *pAVar10;
  _STACK *p_Var11;
  ASN1_ITEM *it;
  uint uVar12;
  void *pvVar13;
  code *pcVar14;
  int iVar15;
  ASN1_VALUE **local_68;
  int local_44;
  char local_40;
  char local_3f;
  char local_3e;
  char local_3d;
  uchar *local_3c;
  ASN1_VALUE *local_38;
  int local_34;
  uchar *local_30;
  ASN1_VALUE *local_2c [2];

  if (param_1 == (ASN1_VALUE **)0x0) {
    return 0;
  }
  uVar8 = param_4->flags;
  local_3c = (uchar *)*param_2;
  uVar12 = uVar8 & 0xc0;
  local_44 = param_3;
  if ((uVar8 & 6) != 0) {
    if ((uVar8 & 8) == 0) {
      if ((uVar8 & 2) == 0) {
        lVar9 = 0x10;
        uVar12 = 0;
      }
      else {
        lVar9 = 0x11;
        uVar12 = 0;
      }
    }
    else {
      lVar9 = param_4->tag;
    }
    iVar4 = FUN_001dae58(&local_44,0,0,&local_40,0,&local_3c,param_3,lVar9,uVar12,param_5,param_6);
    if (iVar4 == 0) {
      ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",0x289);
      return 0;
    }
    if (iVar4 == -1) {
      return 0xffffffff;
    }
    p_Var11 = (_STACK *)*param_1;
    if (p_Var11 == (_STACK *)0x0) {
      p_Var11 = sk_new_null();
      *param_1 = (ASN1_VALUE *)p_Var11;
    }
    else {
      while (iVar4 = sk_num(p_Var11), 0 < iVar4) {
        local_2c[0] = sk_pop(p_Var11);
        ASN1_item_ex_free(local_2c,param_4->item);
      }
      p_Var11 = (_STACK *)*param_1;
    }
    if (p_Var11 != (_STACK *)0x0) {
      if (0 < local_44) {
        param_7 = param_7 + 1;
        do {
          puVar2 = local_3c;
          iVar4 = local_44;
          if (((local_44 != 1) && (*local_3c == '\0')) && (local_3c[1] == '\0')) {
            local_3c = local_3c + 2;
            if (local_40 != '\0') goto LAB_001dd50c;
            ERR_put_error(0xd,0x83,0x9f,"tasn_dec.c",0x2a8);
            goto LAB_001dd4ca;
          }
          it = param_4->item;
          local_38 = (ASN1_VALUE *)0x0;
          local_30 = (uchar *)0x0;
          pvVar13 = it->funcs;
          pcVar14 = (code *)0x0;
          if (pvVar13 != (void *)0x0) {
            pcVar14 = *(code **)((int)pvVar13 + 0x10);
          }
          local_34 = local_44;
          if (0x1e < param_7) {
            iVar15 = 200;
            iVar4 = 0xdb;
LAB_001dd7fa:
            ERR_put_error(0xd,0x78,iVar4,"tasn_dec.c",iVar15);
            ASN1_item_ex_free(&local_38,it);
            goto LAB_001dd7d0;
          }
          switch(it->itype) {
          case '\0':
            if (it->templates == (ASN1_TEMPLATE *)0x0) {
              iVar4 = FUN_001db4dc(&local_38,&local_3c,local_44,it,0xffffffff,0,0,param_6);
            }
            else {
              iVar4 = FUN_001db920(&local_38,&local_3c,local_44,it->templates,0,param_6,param_7);
            }
            break;
          case '\x01':
          case '\x06':
            local_30 = local_3c;
            iVar15 = FUN_001dae58(&local_34,0,0,&local_3e,&local_3d,&local_30,local_44,0x10,0,0,
                                  param_6);
            if (iVar15 == 0) {
              iVar15 = 0x182;
              iVar4 = 0x3a;
              goto LAB_001dd7fa;
            }
            if (iVar15 == -1) goto LAB_001dd5d4;
            if ((pvVar13 == (void *)0x0) || (-1 < *(int *)((int)pvVar13 + 4) << 0x1d)) {
              cVar1 = local_3e;
            }
            else {
              local_34 = iVar4 - ((int)local_30 - (int)local_3c);
              cVar1 = '\x01';
            }
            if (local_3d == '\0') {
              iVar15 = 0x18e;
              iVar4 = 0x95;
              goto LAB_001dd7fa;
            }
            if ((local_38 == (ASN1_VALUE *)0x0) &&
               (iVar4 = ASN1_item_ex_new(&local_38,it), iVar4 == 0)) {
              iVar15 = 0x193;
              iVar4 = 0x3a;
              goto LAB_001dd7c0;
            }
            local_68 = &local_38;
            if ((pcVar14 != (code *)0x0) && (iVar4 = (*pcVar14)(4,local_68,it,0), iVar4 == 0))
            goto LAB_001dd7b0;
            pAVar10 = it->templates;
            iVar4 = it->tcount;
            if (iVar4 < 1) {
              iVar15 = 0;
            }
            else {
              iVar15 = 0;
              pAVar10 = pAVar10 + 4;
              do {
                HintPreloadData(pAVar10);
                if ((pAVar10[-4].flags & 0x300) != 0) {
                  pAVar5 = asn1_do_adb(local_68,pAVar10 + -4,0);
                  if (pAVar5 != (ASN1_TEMPLATE *)0x0) {
                    ppAVar6 = asn1_get_field_ptr(local_68,pAVar5);
                    ASN1_template_free(ppAVar6,pAVar5);
                  }
                  iVar4 = it->tcount;
                }
                iVar15 = iVar15 + 1;
                pAVar10 = pAVar10 + 1;
              } while (iVar15 < iVar4);
              pAVar10 = it->templates;
              iVar15 = 0;
              if (0 < iVar4) {
                iVar4 = iVar15;
                pAVar5 = pAVar10;
                do {
                  while( true ) {
                    pAVar10 = pAVar5;
                    iVar15 = iVar4;
                    local_68 = &local_38;
                    pAVar5 = asn1_do_adb(local_68,pAVar10,1);
                    if (pAVar5 == (ASN1_TEMPLATE *)0x0) goto LAB_001ddb4e;
                    ppAVar6 = asn1_get_field_ptr(local_68,pAVar5);
                    puVar3 = local_30;
                    if (local_34 == 0) {
                      if (local_3e == '\0') goto LAB_001ddb08;
                      goto LAB_001ddb82;
                    }
                    if (((1 < local_34) && (*local_30 == '\0')) && (local_30[1] == '\0')) {
                      local_30 = local_30 + 2;
                      if (local_3e == '\0') {
                        iVar15 = 0x1b5;
                        iVar4 = 0x9f;
                        goto LAB_001dd7c0;
                      }
                      local_34 = local_34 + -2;
                      local_3e = '\0';
                      goto LAB_001dd9c4;
                    }
                    if (it->tcount + -1 == iVar15) {
                      uVar12 = 0;
                    }
                    else {
                      uVar12 = pAVar5->flags & 1;
                    }
                    iVar4 = FUN_001db920(ppAVar6,&local_30,local_34,pAVar5,uVar12,param_6,param_7);
                    if (iVar4 == 0) goto LAB_001ddb9a;
                    if (iVar4 == -1) break;
                    local_34 = local_34 - ((int)local_30 - (int)puVar3);
                    iVar4 = iVar15 + 1;
                    pAVar5 = pAVar10 + 1;
                    if (it->tcount <= iVar15 + 1) goto LAB_001dd996;
                  }
                  ASN1_template_free(ppAVar6,pAVar5);
                  iVar4 = iVar15 + 1;
                  pAVar5 = pAVar10 + 1;
                } while (iVar15 + 1 < it->tcount);
LAB_001dd996:
                pAVar10 = pAVar10 + 1;
                iVar15 = iVar15 + 1;
              }
            }
            if (local_3e != '\0') {
              if (((local_34 < 2) || (*local_30 != '\0')) || (local_30[1] != '\0')) {
LAB_001ddb82:
                iVar15 = 0x1dd;
                iVar4 = 0x89;
                goto LAB_001dd7c0;
              }
              local_30 = local_30 + 2;
            }
LAB_001dd9c4:
            if ((cVar1 == '\0') && (local_34 != 0)) {
              iVar15 = 0x1e2;
              iVar4 = 0x94;
              goto LAB_001dd7c0;
            }
LAB_001ddb08:
            local_68 = &local_38;
            if (it->tcount <= iVar15) {
LAB_001ddbb0:
              iVar4 = asn1_enc_save(local_68,local_3c,(int)local_30 - (int)local_3c,it);
              if (iVar4 == 0) goto LAB_001dd7b0;
              goto joined_r0x001dda26;
            }
LAB_001ddb38:
            iVar15 = iVar15 + 1;
            pAVar5 = asn1_do_adb(local_68,pAVar10,1);
            pAVar10 = pAVar10 + 1;
            if (pAVar5 != (ASN1_TEMPLATE *)0x0) {
              if ((int)(pAVar5->flags << 0x1f) < 0) goto code_r0x001ddb28;
              ERR_put_error(0xd,0x78,0x79,"tasn_dec.c",0x1f6);
LAB_001ddb9a:
              local_68 = &local_38;
              ASN1_item_ex_free(local_68,it);
LAB_001dd87c:
              ERR_add_error_data(4,"Field=",pAVar5->field_name,", Type=",it->sname);
              goto switchD_001dd546_default;
            }
LAB_001ddb4e:
            local_68 = &local_38;
            ASN1_item_ex_free(local_68,it);
            goto LAB_001dd7d0;
          case '\x02':
            if (pcVar14 == (code *)0x0) {
LAB_001dda58:
              iVar4 = ASN1_item_ex_new(&local_38,it);
              if (iVar4 == 0) {
                iVar15 = 0x14b;
                iVar4 = 0x3a;
                goto LAB_001dd7c0;
              }
              pAVar5 = it->templates;
              iVar15 = it->tcount;
LAB_001dd654:
              iVar4 = 0;
              local_30 = local_3c;
              if (0 < iVar15) {
                do {
                  ppAVar6 = asn1_get_field_ptr(&local_38,pAVar5);
                  iVar15 = FUN_001db920(ppAVar6,&local_30,local_34,pAVar5,1,param_6,param_7);
                  if (iVar15 != -1) {
                    if (iVar15 < 1) {
                      ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",0x15e);
                      ASN1_item_ex_free(&local_38,it);
                      if (pAVar5 == (ASN1_TEMPLATE *)0x0) goto LAB_001dd7d0;
                      goto LAB_001dd87c;
                    }
                    iVar15 = it->tcount;
                    break;
                  }
                  iVar15 = it->tcount;
                  iVar4 = iVar4 + 1;
                  pAVar5 = pAVar5 + 1;
                } while (iVar4 < iVar15);
              }
              if (iVar15 != iVar4) {
                asn1_set_choice_selector(&local_38,iVar4,it);
joined_r0x001dda26:
                if (pcVar14 != (code *)0x0) {
                  local_68 = &local_38;
                  iVar4 = (*pcVar14)(5,local_68,it,0);
                  if (iVar4 == 0) goto LAB_001dd7b0;
                }
                local_3c = local_30;
                goto LAB_001dd5d4;
              }
              iVar15 = 0x16a;
              iVar4 = 0x8f;
            }
            else {
              iVar4 = (*pcVar14)(4,&local_38,it,0);
              if (iVar4 != 0) {
                if (local_38 == (ASN1_VALUE *)0x0) goto LAB_001dda58;
                iVar4 = asn1_get_choice_selector(&local_38,it);
                pAVar5 = it->templates;
                iVar15 = it->tcount;
                if ((-1 < iVar4) && (iVar4 < iVar15)) {
                  ppAVar6 = asn1_get_field_ptr(&local_38,pAVar5 + iVar4);
                  ASN1_template_free(ppAVar6,pAVar5 + iVar4);
                  asn1_set_choice_selector(&local_38,-1,it);
                  pAVar5 = it->templates;
                  iVar15 = it->tcount;
                }
                goto LAB_001dd654;
              }
LAB_001dd7b0:
              iVar15 = 0x206;
              iVar4 = 100;
            }
LAB_001dd7c0:
            local_68 = &local_38;
            ERR_put_error(0xd,0x78,iVar4,"tasn_dec.c",iVar15);
            ASN1_item_ex_free(local_68,it);
LAB_001dd7d0:
            ERR_add_error_data(2,"Type=",it->sname);
            goto switchD_001dd546_default;
          case '\x03':
            iVar4 = (**(code **)((int)pvVar13 + 8))(&local_38,&local_3c,local_44);
            if (iVar4 == 0) {
              iVar15 = 0x13b;
              iVar4 = 0x3a;
              goto LAB_001dd7c0;
            }
            goto LAB_001dd5d4;
          case '\x04':
            iVar4 = (**(code **)((int)pvVar13 + 0x10))
                              (&local_38,&local_3c,local_44,it,0xffffffff,0,0,param_6);
            break;
          case '\x05':
            local_30 = local_3c;
            iVar4 = FUN_001dafe4(0,local_2c,&local_3f,0,0,&local_30,local_44,1,param_6);
            if (iVar4 == 0) {
              iVar15 = 0xe7;
              iVar4 = 0x3a;
            }
            else if (local_3f == '\0') {
              uVar7 = ASN1_tag2bit((int)local_2c[0]);
              if ((uVar7 & it->utype) != 0) {
                iVar4 = FUN_001db4dc(&local_38,&local_3c,local_34,it,local_2c[0],0,0,param_6);
                break;
              }
              iVar15 = 0xf8;
              iVar4 = 0x8c;
            }
            else {
              iVar15 = 0xf0;
              iVar4 = 0x8b;
            }
            goto LAB_001dd7fa;
          default:
            goto switchD_001dd546_default;
          }
          if (iVar4 == 0) {
switchD_001dd546_default:
            iVar4 = 0x2b3;
            goto LAB_001dd4be;
          }
LAB_001dd5d4:
          local_44 = local_44 - ((int)local_3c - (int)puVar2);
          iVar4 = sk_push((_STACK *)*param_1,local_38);
          if (iVar4 == 0) {
            ASN1_item_ex_free(&local_38,param_4->item);
            iVar4 = 0x2b9;
            goto LAB_001dd8a6;
          }
        } while (0 < local_44);
      }
      if (local_40 != '\0') {
        ERR_put_error(0xd,0x83,0x89,"tasn_dec.c",0x2be);
        goto LAB_001dd4ca;
      }
      goto LAB_001dd50c;
    }
    iVar4 = 0x29c;
LAB_001dd8a6:
    ERR_put_error(0xd,0x83,0x41,"tasn_dec.c",iVar4);
    goto LAB_001dd4ca;
  }
  if ((uVar8 & 8) == 0) {
    iVar4 = FUN_001dc478(param_1,&local_3c,param_3,param_4->item,0xffffffff,uVar8 & 0x400,param_5,
                         param_6,param_7);
    if (iVar4 != 0) goto LAB_001dd504;
    iVar4 = 0x2d0;
  }
  else {
    iVar4 = FUN_001dc478(param_1,&local_3c,param_3,param_4->item,param_4->tag,uVar12,param_5,param_6
                         ,param_7);
    if (iVar4 != 0) {
LAB_001dd504:
      if (iVar4 == -1) {
        return 0xffffffff;
      }
LAB_001dd50c:
      *param_2 = local_3c;
      return 1;
    }
    iVar4 = 0x2c6;
  }
LAB_001dd4be:
  ERR_put_error(0xd,0x83,0x3a,"tasn_dec.c",iVar4);
LAB_001dd4ca:
  ASN1_template_free(param_1,param_4);
  return 0;
code_r0x001ddb28:
  ppAVar6 = asn1_get_field_ptr(local_68,pAVar5);
  ASN1_template_free(ppAVar6,pAVar5);
  if (it->tcount <= iVar15) goto LAB_001ddbb0;
  goto LAB_001ddb38;
}
