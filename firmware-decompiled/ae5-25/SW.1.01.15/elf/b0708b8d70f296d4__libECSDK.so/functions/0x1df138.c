// 功能：实现 asn1_template_print_ctx：输出日志或调试信息；调用 BIO_printf、sk_num、BIO_puts、sk_value、asn1_do_adb，使用字符串 "SET"，并访问全局量 LAB_001df168，按多分支选择处理路径。
// 名称：asn1_template_print_ctx
// 地址：0x1df138
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

bool asn1_template_print_ctx(BIO *param_1,int *param_2,int param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ASN1_VALUE **ppAVar4;
  int iVar5;
  ASN1_TEMPLATE *pAVar6;
  uint uVar7;
  uint uVar8;
  ASN1_VALUE *pAVar9;
  char *pcVar10;
  int iVar11;
  ASN1_ITEM *pAVar12;
  char *param4;
  code *pcVar13;
  ASN1_OBJECT *pAVar14;
  _STACK *p_Var15;
  void *pvVar16;
  ASN1_TEMPLATE *pAVar17;
  ASN1_GENERALIZEDTIME *pAVar18;
  int *local_98;
  ASN1_GENERALIZEDTIME *local_88;
  BIO *local_84;
  int local_80;
  uint *local_7c;
  char acStack_78 [84];

  uVar8 = *param_5;
  pcVar10 = (char *)0x0;
  if ((uVar8 & 0x80) != 0) {
    pcVar10 = *(char **)(param_4[4] + 0x18);
  }
  uVar7 = *param_4 & 6;
  if ((int)(uVar8 << 0x19) < 0) {
    if (uVar7 != 0) goto LAB_001df168;
    param4 = (char *)0x0;
  }
  else {
    param4 = (char *)param_4[3];
    if (uVar7 != 0) {
      if (param4 != (char *)0x0) {
        if ((int)(uVar8 << 0x1d) < 0) {
          if ((int)(*param_4 << 0x1e) < 0) {
            pcVar10 = "SET";
          }
          else {
            pcVar10 = "SEQUENCE";
          }
          iVar2 = BIO_printf(param_1,"%*s%s OF %s {\n",param_3,"",pcVar10,param4);
        }
        else {
          iVar2 = BIO_printf(param_1,"%*s%s:\n",param_3,"",param4);
        }
        if (iVar2 < 1) {
          return false;
        }
      }
LAB_001df168:
      iVar11 = 0;
      p_Var15 = (_STACK *)*param_2;
      iVar2 = sk_num(p_Var15);
      if (0 < iVar2) {
        do {
          if ((0 < iVar11) && (iVar2 = BIO_puts(param_1,"\n"), iVar2 < 1)) {
            return false;
          }
          local_88 = sk_value(p_Var15,iVar11);
          pAVar12 = (ASN1_ITEM *)param_4[4];
          pvVar16 = pAVar12->funcs;
          iVar2 = param_3 + 2;
          pcVar13 = (code *)0x0;
          if (pvVar16 != (void *)0x0) {
            pcVar13 = *(code **)((int)pvVar16 + 0x10);
            if (pcVar13 != (code *)0x0) {
              local_84 = param_1;
              local_80 = iVar2;
              local_7c = param_5;
            }
          }
          bVar1 = pAVar12->itype;
          if (bVar1 != 0) {
            if (local_88 == (ASN1_GENERALIZEDTIME *)0x0) goto LAB_001df1ea;
            switch(bVar1) {
            case 1:
            case 6:
              if (pcVar13 != (code *)0x0) {
                iVar3 = (*pcVar13)(8,&local_88,pAVar12,&local_84);
                if (iVar3 == 0) {
                  return false;
                }
                if (iVar3 == 2) break;
              }
              pAVar17 = pAVar12->templates;
              if (0 < pAVar12->tcount) {
                iVar3 = 0;
                do {
                  iVar3 = iVar3 + 1;
                  pAVar6 = asn1_do_adb((ASN1_VALUE **)&local_88,pAVar17,1);
                  pAVar17 = pAVar17 + 1;
                  if (pAVar6 == (ASN1_TEMPLATE *)0x0) {
                    return false;
                  }
                  ppAVar4 = asn1_get_field_ptr((ASN1_VALUE **)&local_88,pAVar6);
                  iVar5 = asn1_template_print_ctx(param_1,ppAVar4,param_3 + 4,pAVar6,param_5);
                  if (iVar5 == 0) {
                    return false;
                  }
                } while (iVar3 < pAVar12->tcount);
              }
              if (((int)(*param_5 << 0x1e) < 0) &&
                 (iVar2 = BIO_printf(param_1,"%*s}\n",iVar2,""), iVar2 < 0)) {
                return false;
              }
              if (pcVar13 != (code *)0x0) {
                iVar2 = (*pcVar13)(9,&local_88,pAVar12,&local_84);
                goto joined_r0x001df5f8;
              }
              break;
            case 2:
              iVar3 = asn1_get_choice_selector((ASN1_VALUE **)&local_88,pAVar12);
              if ((-1 < iVar3) && (iVar3 < pAVar12->tcount)) {
                pAVar17 = pAVar12->templates;
                ppAVar4 = asn1_get_field_ptr((ASN1_VALUE **)&local_88,pAVar17 + iVar3);
                iVar2 = asn1_template_print_ctx(param_1,ppAVar4,iVar2,pAVar17 + iVar3,param_5);
                goto joined_r0x001df5f8;
              }
              iVar2 = BIO_printf(param_1,"ERROR: selector [%d] invalid\n",iVar3);
              goto joined_r0x001df332;
            default:
              BIO_printf(param_1,"Unprocessed type %d\n",(uint)bVar1);
              return false;
            case 4:
              if ((pvVar16 != (void *)0x0) && (*(code **)((int)pvVar16 + 0x18) != (code *)0x0)) {
                iVar2 = (**(code **)((int)pvVar16 + 0x18))(param_1,&local_88,iVar2,"",param_5);
                if (iVar2 == 0) {
                  return false;
                }
                if (iVar2 == 2) {
                  iVar2 = BIO_puts(param_1,"\n");
                  goto joined_r0x001df200;
                }
              }
              break;
            case 5:
              goto switchD_001df248_caseD_5;
            }
            goto LAB_001df204;
          }
          if ((pAVar12->utype != 1) && (local_88 == (ASN1_GENERALIZEDTIME *)0x0)) {
LAB_001df1ea:
            if (-1 < (int)(*param_5 << 0x1f)) goto LAB_001df204;
            iVar2 = BIO_puts(param_1,"<ABSENT>\n");
            goto joined_r0x001df200;
          }
          if (pAVar12->templates != (ASN1_TEMPLATE *)0x0) {
            iVar2 = asn1_template_print_ctx(param_1,&local_88,iVar2,pAVar12->templates,param_5);
joined_r0x001df5f8:
            if (iVar2 == 0) {
              return false;
            }
            goto LAB_001df204;
          }
switchD_001df248_caseD_5:
          iVar3 = FUN_001deff4(param_1,iVar2,0,0,param_5);
          pAVar18 = local_88;
          if (iVar3 == 0) {
            return false;
          }
          if ((pvVar16 != (void *)0x0) && (*(code **)((int)pvVar16 + 0x1c) != (code *)0x0)) {
            iVar2 = (**(code **)((int)pvVar16 + 0x1c))(param_1,&local_88,pAVar12,iVar2,param_5);
            goto joined_r0x001df5f8;
          }
          uVar8 = *param_5;
          if (pAVar12->itype != '\x05') {
            uVar7 = pAVar12->utype;
            if (uVar7 != 1) goto LAB_001df528;
            if ((int)(uVar8 << 0x1c) < 0) {
              pAVar18 = (ASN1_GENERALIZEDTIME *)0x0;
              pcVar10 = ASN1_tag2str(1);
              local_98 = (int *)&local_88;
              if (pcVar10 == (char *)0x0) goto switchD_001df548_caseD_1;
LAB_001df76e:
              iVar3 = BIO_puts(param_1,pcVar10);
              if (iVar3 < 1) {
                return false;
              }
              iVar3 = BIO_puts(param_1,":");
              if (iVar3 < 1) {
                return false;
              }
              goto LAB_001df540;
            }
            local_98 = (int *)&local_88;
switchD_001df548_caseD_1:
            iVar2 = *local_98;
            if ((iVar2 == -1) && (iVar2 = pAVar12->size, iVar2 == -1)) {
              iVar2 = BIO_puts(param_1,"BOOL ABSENT");
            }
            else if (iVar2 == 0) {
              iVar2 = BIO_puts(param_1,"FALSE");
            }
            else {
              iVar2 = BIO_puts(param_1,"TRUE");
            }
            goto joined_r0x001df852;
          }
          uVar7 = local_88->type & 0xfffffeff;
LAB_001df528:
          if (uVar7 != 0xfffffffc) {
            if ((int)(uVar8 << 0x1c) < 0) {
              local_98 = (int *)&local_88;
              pcVar10 = ASN1_tag2str(uVar7);
LAB_001df762:
              if (uVar7 != 5) {
                if (pcVar10 != (char *)0x0) goto LAB_001df76e;
                goto LAB_001df540;
              }
            }
            else {
              local_98 = (int *)&local_88;
              if (uVar7 != 5) goto LAB_001df540;
            }
LAB_001df8ac:
            iVar2 = BIO_puts(param_1,"NULL\n");
            goto joined_r0x001df200;
          }
          local_98 = &local_88->type;
          uVar7 = local_88->length;
          pAVar18 = (ASN1_GENERALIZEDTIME *)local_88->type;
          if (-1 < (int)(uVar8 << 0x1b)) {
            pcVar10 = ASN1_tag2str(uVar7);
            goto LAB_001df762;
          }
          if (uVar7 == 5) goto LAB_001df8ac;
LAB_001df540:
          switch(uVar7) {
          case 1:
            goto switchD_001df548_caseD_1;
          case 2:
          case 10:
            pcVar10 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,pAVar18);
            if (pcVar10 == (char *)0x0) {
              return false;
            }
            iVar2 = BIO_puts(param_1,pcVar10);
            CRYPTO_free(pcVar10);
            goto joined_r0x001df852;
          case 3:
          case 4:
            if (pAVar18->type == 3) {
              iVar2 = BIO_printf(param_1," (%ld unused bits)\n",pAVar18->flags & 7);
            }
            else {
              iVar2 = BIO_puts(param_1,"\n");
            }
            if (iVar2 < 1) {
              return false;
            }
            if (pAVar18->length < 1) goto LAB_001df204;
            iVar2 = BIO_dump_indent(param_1,(char *)pAVar18->data,pAVar18->length,param_3 + 4);
joined_r0x001df332:
            if (iVar2 < 1) {
              return false;
            }
            goto LAB_001df204;
          case 6:
            pAVar14 = (ASN1_OBJECT *)*local_98;
            iVar2 = OBJ_obj2nid(pAVar14);
            pcVar10 = OBJ_nid2ln(iVar2);
            if (pcVar10 == (char *)0x0) {
              pcVar10 = "";
            }
            OBJ_obj2txt(acStack_78,0x50,pAVar14,1);
            iVar2 = BIO_printf(param_1,"%s (%s)",pcVar10,acStack_78);
joined_r0x001df852:
            if (iVar2 < 1) {
              return false;
            }
            goto LAB_001df79c;
          case 0x17:
            iVar2 = ASN1_UTCTIME_print(param_1,pAVar18);
            break;
          case 0x18:
            iVar2 = ASN1_GENERALIZEDTIME_print(param_1,pAVar18);
            break;
          case 0xfffffffd:
          case 0x10:
          case 0x11:
            iVar3 = BIO_puts(param_1,"\n");
            if (iVar3 < 1) {
              return false;
            }
            iVar2 = ASN1_parse_dump(param_1,pAVar18->data,pAVar18->length,iVar2,0);
            goto joined_r0x001df332;
          default:
            iVar2 = ASN1_STRING_print_ex(param_1,pAVar18,param_5[4]);
          }
          if (iVar2 == 0) {
            return false;
          }
LAB_001df79c:
          iVar2 = BIO_puts(param_1,"\n");
joined_r0x001df200:
          if (iVar2 < 1) {
            return false;
          }
LAB_001df204:
          iVar11 = iVar11 + 1;
          iVar2 = sk_num(p_Var15);
        } while (iVar11 < iVar2);
      }
      if ((iVar11 == 0) && (iVar2 = BIO_printf(param_1,"%*s<EMPTY>\n",param_3 + 2,""), iVar2 < 1)) {
        return false;
      }
      if ((int)(*param_5 << 0x1e) < 0) {
        iVar2 = BIO_printf(param_1,"%*s}\n",param_3,"");
        return 0 < iVar2;
      }
      return true;
    }
  }
  pAVar12 = (ASN1_ITEM *)param_4[4];
  pvVar16 = pAVar12->funcs;
  pcVar13 = (code *)0x0;
  if ((pvVar16 != (void *)0x0) &&
     (pcVar13 = *(code **)((int)pvVar16 + 0x10), pcVar13 != (code *)0x0)) {
    local_7c = param_5;
    local_84 = param_1;
    local_80 = param_3;
  }
  uVar7 = (uint)(byte)pAVar12->itype;
  if (uVar7 != 0) {
    if ((ASN1_VALUE *)*param_2 != (ASN1_VALUE *)0x0) {
      switch(uVar7) {
      case 1:
      case 6:
        iVar2 = FUN_001deff4(param_1,param_3,param4,pcVar10,param_5);
        if (iVar2 == 0) {
          return false;
        }
        if (pcVar10 != (char *)0x0 || param4 != (char *)0x0) {
          if ((int)(*param_5 << 0x1e) < 0) {
            iVar2 = BIO_puts(param_1," {\n");
          }
          else {
            iVar2 = BIO_puts(param_1,"\n");
          }
          if (iVar2 < 1) {
            return false;
          }
        }
        if (pcVar13 != (code *)0x0) {
          iVar2 = (*pcVar13)(8,param_2,pAVar12,&local_84);
          if (iVar2 == 0) {
            return false;
          }
          if (iVar2 == 2) {
            return true;
          }
        }
        pAVar17 = pAVar12->templates;
        if (0 < pAVar12->tcount) {
          iVar2 = 0;
          do {
            iVar2 = iVar2 + 1;
            pAVar6 = asn1_do_adb((ASN1_VALUE **)param_2,pAVar17,1);
            pAVar17 = pAVar17 + 1;
            if (pAVar6 == (ASN1_TEMPLATE *)0x0) {
              return false;
            }
            ppAVar4 = asn1_get_field_ptr((ASN1_VALUE **)param_2,pAVar6);
            iVar11 = asn1_template_print_ctx(param_1,ppAVar4,param_3 + 2,pAVar6,param_5);
            if (iVar11 == 0) {
              return false;
            }
          } while (iVar2 < pAVar12->tcount);
        }
        if (((int)(*param_5 << 0x1e) < 0) &&
           (iVar2 = BIO_printf(param_1,"%*s}\n",param_3,""), iVar2 < 0)) {
          return false;
        }
        if (pcVar13 == (code *)0x0) {
          return true;
        }
        iVar2 = (*pcVar13)(9,param_2,pAVar12,&local_84);
        return iVar2 != 0;
      case 2:
        iVar2 = asn1_get_choice_selector((ASN1_VALUE **)param_2,pAVar12);
        if ((iVar2 < 0) || (pAVar12->tcount <= iVar2)) {
          iVar2 = BIO_printf(param_1,"ERROR: selector [%d] invalid\n",iVar2);
          return 0 < iVar2;
        }
        pAVar17 = pAVar12->templates;
        ppAVar4 = asn1_get_field_ptr((ASN1_VALUE **)param_2,pAVar17 + iVar2);
        iVar2 = asn1_template_print_ctx(param_1,ppAVar4,param_3,pAVar17 + iVar2,param_5);
        return iVar2 != 0;
      default:
        BIO_printf(param_1,"Unprocessed type %d\n",uVar7);
        return false;
      case 4:
        iVar2 = FUN_001deff4(param_1,param_3,param4,pcVar10,param_5);
        if (iVar2 == 0) {
          return false;
        }
        if ((pAVar12->funcs == (void *)0x0) ||
           (pcVar13 = *(code **)((int)pAVar12->funcs + 0x18), pcVar13 == (code *)0x0)) {
          if (pcVar10 == (char *)0x0) {
            return true;
          }
          iVar2 = BIO_printf(param_1,":EXTERNAL TYPE %s\n",pcVar10);
          return 0 < iVar2;
        }
        iVar2 = (*pcVar13)(param_1,param_2,param_3,"",param_5);
        if (iVar2 == 0) {
          return false;
        }
        if (iVar2 == 2) {
          iVar2 = BIO_puts(param_1,"\n");
          return 0 < iVar2;
        }
        return true;
      case 5:
        goto switchD_001df472_caseD_5;
      }
    }
LAB_001df40a:
    if (-1 < (int)(uVar8 << 0x1f)) {
      return true;
    }
    iVar2 = FUN_001deff4(param_1,param_3,param4,pcVar10,param_5);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = BIO_puts(param_1,"<ABSENT>\n");
    return 0 < iVar2;
  }
  if ((pAVar12->utype != 1) && ((ASN1_VALUE *)*param_2 == (ASN1_VALUE *)0x0)) goto LAB_001df40a;
  if (pAVar12->templates != (ASN1_TEMPLATE *)0x0) {
    iVar2 = asn1_template_print_ctx(param_1,param_2,param_3,pAVar12->templates,param_5);
    return iVar2 != 0;
  }
switchD_001df472_caseD_5:
  iVar2 = FUN_001deff4(param_1,param_3,param4,pcVar10,param_5);
  if (iVar2 == 0) {
    return false;
  }
  if ((pvVar16 != (void *)0x0) && (*(code **)((int)pvVar16 + 0x1c) != (code *)0x0)) {
    iVar2 = (**(code **)((int)pvVar16 + 0x1c))(param_1,param_2,pAVar12,param_3,param_5);
    return iVar2 != 0;
  }
  if (pAVar12->itype != '\x05') {
    uVar8 = pAVar12->utype;
    if (uVar8 != 1) {
      pAVar18 = (ASN1_GENERALIZEDTIME *)*param_2;
      goto LAB_001df94a;
    }
    if ((int)(*param_5 << 0x1c) < 0) {
      pAVar18 = (ASN1_GENERALIZEDTIME *)0x0;
      pcVar10 = ASN1_tag2str(1);
      if (pcVar10 == (char *)0x0) goto switchD_001df968_caseD_1;
LAB_001dfb48:
      iVar2 = BIO_puts(param_1,pcVar10);
      if (iVar2 < 1) {
        return false;
      }
      iVar2 = BIO_puts(param_1,":");
      if (iVar2 < 1) {
        return false;
      }
      goto LAB_001df960;
    }
switchD_001df968_caseD_1:
    pAVar9 = (ASN1_VALUE *)*param_2;
    if ((pAVar9 == (ASN1_VALUE *)0xffffffff) &&
       (pAVar9 = (ASN1_VALUE *)pAVar12->size, pAVar9 == (ASN1_VALUE *)0xffffffff)) {
      pcVar10 = "BOOL ABSENT";
    }
    else if (pAVar9 == (ASN1_VALUE *)0x0) {
      pcVar10 = "FALSE";
    }
    else {
      pcVar10 = "TRUE";
    }
    iVar2 = BIO_puts(param_1,pcVar10);
    goto joined_r0x001dfa06;
  }
  pAVar18 = (ASN1_GENERALIZEDTIME *)*param_2;
  uVar8 = pAVar18->type & 0xfffffeff;
LAB_001df94a:
  if (uVar8 == 0xfffffffc) {
    param_2 = &pAVar18->type;
    uVar8 = pAVar18->length;
    pAVar18 = (ASN1_GENERALIZEDTIME *)pAVar18->type;
    if (-1 < (int)(*param_5 << 0x1b)) goto LAB_001dfb38;
LAB_001df95a:
    if (uVar8 == 5) {
LAB_001dfbda:
      iVar2 = BIO_puts(param_1,"NULL\n");
      return 0 < iVar2;
    }
  }
  else {
    if (-1 < (int)(*param_5 << 0x1c)) goto LAB_001df95a;
LAB_001dfb38:
    pcVar10 = ASN1_tag2str(uVar8);
    if (uVar8 == 5) goto LAB_001dfbda;
    if (pcVar10 != (char *)0x0) goto LAB_001dfb48;
  }
LAB_001df960:
  switch(uVar8) {
  case 1:
    goto switchD_001df968_caseD_1;
  case 2:
  case 10:
    pcVar10 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,pAVar18);
    if (pcVar10 == (char *)0x0) {
      return false;
    }
    iVar2 = BIO_puts(param_1,pcVar10);
    CRYPTO_free(pcVar10);
    goto joined_r0x001dfa06;
  case 3:
  case 4:
    if (pAVar18->type == 3) {
      iVar2 = BIO_printf(param_1," (%ld unused bits)\n",pAVar18->flags & 7);
    }
    else {
      iVar2 = BIO_puts(param_1,"\n");
    }
    if (iVar2 < 1) {
      return false;
    }
    if (pAVar18->length < 1) {
      return true;
    }
    iVar2 = BIO_dump_indent(param_1,(char *)pAVar18->data,pAVar18->length,param_3 + 2);
    return 0 < iVar2;
  case 6:
    pAVar14 = (ASN1_OBJECT *)*param_2;
    iVar2 = OBJ_obj2nid(pAVar14);
    pcVar10 = OBJ_nid2ln(iVar2);
    if (pcVar10 == (char *)0x0) {
      pcVar10 = "";
    }
    OBJ_obj2txt(acStack_78,0x50,pAVar14,1);
    iVar2 = BIO_printf(param_1,"%s (%s)",pcVar10,acStack_78);
joined_r0x001dfa06:
    if (iVar2 < 1) {
      return false;
    }
    goto LAB_001df9b2;
  case 0x17:
    iVar2 = ASN1_UTCTIME_print(param_1,pAVar18);
    break;
  case 0x18:
    iVar2 = ASN1_GENERALIZEDTIME_print(param_1,pAVar18);
    break;
  case 0xfffffffd:
  case 0x10:
  case 0x11:
    iVar2 = BIO_puts(param_1,"\n");
    if (iVar2 < 1) {
      return false;
    }
    iVar2 = ASN1_parse_dump(param_1,pAVar18->data,pAVar18->length,param_3,0);
    return 0 < iVar2;
  default:
    iVar2 = ASN1_STRING_print_ex(param_1,pAVar18,param_5[4]);
  }
  if (iVar2 == 0) {
    return false;
  }
LAB_001df9b2:
  iVar2 = BIO_puts(param_1,"\n");
  return 0 < iVar2;
}
