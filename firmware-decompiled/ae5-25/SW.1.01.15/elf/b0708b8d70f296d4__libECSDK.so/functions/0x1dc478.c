// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR_put_error、FUN_001db4dc、FUN_001db920、FUN_001dae58、ASN1_item_ex_new，使用字符串 "tasn_dec.c"，并访问全局量 LAB_001dc56a，按多分支选择处理路径。
// 名称：FUN_001dc478
// 地址：0x1dc478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001dc478(ASN1_VALUE **param_1,int *param_2,int param_3,ASN1_ITEM *param_4,int param_5,
            uint param_6,char param_7,undefined4 param_8,int param_9)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  ASN1_TEMPLATE *pAVar4;
  ASN1_VALUE **ppAVar5;
  ulong uVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  void *pvVar10;
  ASN1_TEMPLATE *pAVar11;
  uint uVar12;
  int iVar13;
  code *local_4c;
  int local_3c [2];
  char local_33;
  char local_32;
  char local_31;
  byte *local_30;
  int local_2c [2];

  pvVar10 = param_4->funcs;
  local_30 = (byte *)0x0;
  if (param_1 == (ASN1_VALUE **)0x0) {
    return 0;
  }
  if (pvVar10 == (void *)0x0) {
    local_4c = (code *)0x0;
  }
  else {
    local_4c = *(code **)((int)pvVar10 + 0x10);
  }
  uVar12 = param_6 & 0x400;
  param_9 = param_9 + 1;
  local_3c[0] = param_3;
  if (0x1e < param_9) {
    ERR_put_error(0xd,0x78,0xdb,"tasn_dec.c",200);
    goto LAB_001dc56a;
  }
  param_6 = param_6 & 0xfffffbff;
  switch(param_4->itype) {
  case '\0':
    if (param_4->templates == (ASN1_TEMPLATE *)0x0) {
      uVar7 = FUN_001db4dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return uVar7;
    }
    if (param_7 == '\0' && param_5 == -1) {
      uVar7 = FUN_001db920(param_1,param_2,param_3,param_4->templates,0,param_8,param_9);
      return uVar7;
    }
    ERR_put_error(0xd,0x78,0xaa,"tasn_dec.c",0xd7);
    goto LAB_001dc56a;
  case '\x01':
  case '\x06':
    local_30 = (byte *)*param_2;
    if (param_5 == -1) {
      param_6 = 0;
      param_5 = 0x10;
    }
    iVar3 = FUN_001dae58(local_3c,0,0,&local_32,&local_31,&local_30,param_3,param_5,param_6,param_7,
                         param_8);
    if (iVar3 == 0) {
      iVar3 = 0x182;
    }
    else {
      if (iVar3 == -1) {
        return 0xffffffff;
      }
      if ((pvVar10 == (void *)0x0) || (-1 < *(int *)((int)pvVar10 + 4) << 0x1d)) {
        cVar2 = local_32;
      }
      else {
        local_3c[0] = param_3 - ((int)local_30 - *param_2);
        cVar2 = '\x01';
      }
      if (local_31 == '\0') {
        ERR_put_error(0xd,0x78,0x95,"tasn_dec.c",0x18e);
        goto LAB_001dc56a;
      }
      if ((*param_1 != (ASN1_VALUE *)0x0) || (iVar3 = ASN1_item_ex_new(param_1,param_4), iVar3 != 0)
         ) {
        if ((local_4c == (code *)0x0) || (iVar3 = (*local_4c)(4,param_1,param_4,0), iVar3 != 0)) {
          pAVar11 = param_4->templates;
          iVar3 = param_4->tcount;
          if (iVar3 < 1) {
            iVar13 = 0;
          }
          else {
            pAVar11 = pAVar11 + 4;
            iVar13 = 0;
            do {
              HintPreloadData(pAVar11);
              if ((pAVar11[-4].flags & 0x300) != 0) {
                pAVar4 = asn1_do_adb(param_1,pAVar11 + -4,0);
                if (pAVar4 != (ASN1_TEMPLATE *)0x0) {
                  ppAVar5 = asn1_get_field_ptr(param_1,pAVar4);
                  ASN1_template_free(ppAVar5,pAVar4);
                }
                iVar3 = param_4->tcount;
              }
              iVar13 = iVar13 + 1;
              pAVar11 = pAVar11 + 1;
            } while (iVar13 < iVar3);
            pAVar11 = param_4->templates;
            iVar13 = 0;
            if (0 < iVar3) {
              pAVar4 = pAVar11;
              iVar3 = iVar13;
              do {
                while( true ) {
                  iVar13 = iVar3;
                  pAVar11 = pAVar4;
                  pAVar4 = asn1_do_adb(param_1,pAVar11,1);
                  if (pAVar4 == (ASN1_TEMPLATE *)0x0) goto LAB_001dc56a;
                  ppAVar5 = asn1_get_field_ptr(param_1,pAVar4);
                  pbVar9 = local_30;
                  if (local_3c[0] == 0) {
                    if (local_32 == '\0') goto LAB_001dcae2;
                    goto LAB_001dcb44;
                  }
                  if (((1 < local_3c[0]) && (*local_30 == 0)) && (local_30[1] == 0)) {
                    local_30 = local_30 + 2;
                    if (local_32 == '\0') {
                      ERR_put_error(0xd,0x78,0x9f,"tasn_dec.c",0x1b5);
                      goto LAB_001dc56a;
                    }
                    local_3c[0] = local_3c[0] + -2;
                    local_32 = '\0';
                    goto LAB_001dc956;
                  }
                  if (param_4->tcount + -1 == iVar13) {
                    uVar8 = 0;
                  }
                  else {
                    uVar8 = pAVar4->flags & 1;
                  }
                  iVar3 = FUN_001db920(ppAVar5,&local_30,local_3c[0],pAVar4,uVar8,param_8,param_9);
                  if (iVar3 == 0) goto LAB_001dcb60;
                  if (iVar3 == -1) break;
                  local_3c[0] = local_3c[0] - ((int)local_30 - (int)pbVar9);
                  pAVar4 = pAVar11 + 1;
                  iVar3 = iVar13 + 1;
                  if (param_4->tcount <= iVar13 + 1) goto LAB_001dc92e;
                }
                ASN1_template_free(ppAVar5,pAVar4);
                pAVar4 = pAVar11 + 1;
                iVar3 = iVar13 + 1;
              } while (iVar13 + 1 < param_4->tcount);
LAB_001dc92e:
              iVar13 = iVar13 + 1;
              pAVar11 = pAVar11 + 1;
            }
          }
          if (local_32 != '\0') {
            if (((local_3c[0] < 2) || (*local_30 != 0)) || (local_30[1] != 0)) {
LAB_001dcb44:
              ERR_put_error(0xd,0x78,0x89,"tasn_dec.c",0x1dd);
              goto LAB_001dc56a;
            }
            local_30 = local_30 + 2;
          }
LAB_001dc956:
          if ((cVar2 == '\0') && (local_3c[0] != 0)) {
            ERR_put_error(0xd,0x78,0x94,"tasn_dec.c",0x1e2);
            goto LAB_001dc56a;
          }
LAB_001dcae2:
          if (iVar13 < param_4->tcount) {
            do {
              iVar13 = iVar13 + 1;
              pAVar4 = asn1_do_adb(param_1,pAVar11,1);
              pAVar11 = pAVar11 + 1;
              if (pAVar4 == (ASN1_TEMPLATE *)0x0) goto LAB_001dc56a;
              if (-1 < (int)(pAVar4->flags << 0x1f)) {
                ERR_put_error(0xd,0x78,0x79,"tasn_dec.c",0x1f6);
LAB_001dcb60:
                if (uVar12 != 0) {
LAB_001dca6a:
                  ERR_add_error_data(4,"Field=",pAVar4->field_name,", Type=",param_4->sname);
                  return 0;
                }
LAB_001dcb66:
                ASN1_item_ex_free(param_1,param_4);
LAB_001dca62:
                if (pAVar4 != (ASN1_TEMPLATE *)0x0) goto LAB_001dca6a;
                goto LAB_001dc578;
              }
              ppAVar5 = asn1_get_field_ptr(param_1,pAVar4);
              ASN1_template_free(ppAVar5,pAVar4);
            } while (iVar13 < param_4->tcount);
          }
          iVar3 = asn1_enc_save(param_1,(uchar *)*param_2,(int)local_30 - *param_2,param_4);
          if (iVar3 != 0) {
            if (local_4c == (code *)0x0) goto LAB_001dc9ca;
            iVar3 = (*local_4c)(5,param_1,param_4,0);
            goto joined_r0x001dc9c6;
          }
        }
        goto LAB_001dc7fe;
      }
      iVar3 = 0x193;
    }
    break;
  case '\x02':
    if ((local_4c != (code *)0x0) && (iVar3 = (*local_4c)(4,param_1,param_4,0), iVar3 == 0))
    goto LAB_001dc7fe;
    if (*param_1 == (ASN1_VALUE *)0x0) {
      iVar3 = ASN1_item_ex_new(param_1,param_4);
      if (iVar3 == 0) {
        iVar3 = 0x14b;
        break;
      }
      pAVar4 = param_4->templates;
      iVar3 = param_4->tcount;
    }
    else {
      iVar13 = asn1_get_choice_selector(param_1,param_4);
      pAVar4 = param_4->templates;
      iVar3 = param_4->tcount;
      if ((-1 < iVar13) && (iVar13 < iVar3)) {
        ppAVar5 = asn1_get_field_ptr(param_1,pAVar4 + iVar13);
        ASN1_template_free(ppAVar5,pAVar4 + iVar13);
        asn1_set_choice_selector(param_1,-1,param_4);
        pAVar4 = param_4->templates;
        iVar3 = param_4->tcount;
      }
    }
    iVar13 = 0;
    local_30 = (byte *)*param_2;
    if (0 < iVar3) {
      do {
        ppAVar5 = asn1_get_field_ptr(param_1,pAVar4);
        iVar3 = FUN_001db920(ppAVar5,&local_30,local_3c[0],pAVar4,1,param_8,param_9);
        if (iVar3 != -1) {
          if (iVar3 < 1) {
            ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",0x15e);
            if (uVar12 == 0) goto LAB_001dcb66;
            goto LAB_001dca62;
          }
          iVar3 = param_4->tcount;
          break;
        }
        iVar3 = param_4->tcount;
        iVar13 = iVar13 + 1;
        pAVar4 = pAVar4 + 1;
      } while (iVar13 < iVar3);
    }
    if (iVar13 == iVar3) {
      if (param_7 != '\0') {
        ASN1_item_ex_free(param_1,param_4);
        return 0xffffffff;
      }
      ERR_put_error(0xd,0x78,0x8f,"tasn_dec.c",0x16a);
      goto LAB_001dc56a;
    }
    asn1_set_choice_selector(param_1,iVar13,param_4);
    if (local_4c == (code *)0x0) goto LAB_001dc9ca;
    iVar3 = (*local_4c)(5,param_1,param_4,0);
joined_r0x001dc9c6:
    if (iVar3 != 0) {
LAB_001dc9ca:
      *param_2 = (int)local_30;
      return 1;
    }
LAB_001dc7fe:
    ERR_put_error(0xd,0x78,100,"tasn_dec.c",0x206);
    goto LAB_001dc56a;
  case '\x03':
    if (param_7 == '\0') {
      if (param_5 == -1) {
LAB_001dc81c:
        iVar3 = (**(code **)((int)pvVar10 + 8))(param_1,param_2,local_3c[0]);
        goto LAB_001dc698;
      }
LAB_001dcb7e:
      iVar3 = 300;
    }
    else {
      local_30 = (byte *)*param_2;
      iVar3 = param_5;
      if (param_5 == -1) {
        iVar3 = param_4->utype;
      }
      iVar3 = FUN_001dae58(0,0,0,0,0,&local_30,param_3,iVar3,param_6,1,param_8);
      if (iVar3 == 0) {
        iVar3 = 0x115;
      }
      else {
        if (iVar3 == -1) {
          return 0xffffffff;
        }
        if (param_5 == -1) goto LAB_001dc81c;
        pbVar9 = (byte *)*param_2;
        bVar1 = *pbVar9;
        if (local_30 == (byte *)0x0) goto LAB_001dcb7e;
        *pbVar9 = *local_30 & 0x20 | (byte)param_4->utype;
        iVar3 = (**(code **)((int)pvVar10 + 8))(param_1,param_2,local_3c[0]);
        *pbVar9 = bVar1;
LAB_001dc698:
        if (iVar3 != 0) {
          return 1;
        }
        iVar3 = 0x13b;
      }
    }
    break;
  case '\x04':
    uVar7 = (**(code **)((int)pvVar10 + 0x10))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar7;
  case '\x05':
    local_30 = (byte *)*param_2;
    iVar3 = FUN_001dafe4(0,local_2c,&local_33,0,0,&local_30,param_3,1,param_8);
    if (iVar3 != 0) {
      if (local_33 == '\0') {
        uVar6 = ASN1_tag2bit(local_2c[0]);
        if ((uVar6 & param_4->utype) != 0) {
          uVar7 = FUN_001db4dc(param_1,param_2,local_3c[0],param_4,local_2c[0],0,0,param_8);
          return uVar7;
        }
        if (param_7 != '\0') {
          return 0xffffffff;
        }
        ERR_put_error(0xd,0x78,0x8c,"tasn_dec.c",0xf8);
      }
      else {
        if (param_7 != '\0') {
          return 0xffffffff;
        }
        ERR_put_error(0xd,0x78,0x8b,"tasn_dec.c",0xf0);
      }
      goto LAB_001dc56a;
    }
    iVar3 = 0xe7;
    break;
  default:
    return 0;
  }
  ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",iVar3);
LAB_001dc56a:
  if (uVar12 == 0) {
    ASN1_item_ex_free(param_1,param_4);
  }
LAB_001dc578:
  ERR_add_error_data(2,"Type=",param_4->sname);
  return 0;
}
