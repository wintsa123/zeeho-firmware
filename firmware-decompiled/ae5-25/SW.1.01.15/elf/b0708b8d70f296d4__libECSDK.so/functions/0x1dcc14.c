// 功能：实现 ASN1_item_ex_d2i：处理相关业务逻辑；调用 FUN_001db4dc、FUN_001db920、ERR_put_error、FUN_001dae58、ASN1_item_ex_new，使用字符串 "tasn_dec.c"，并访问全局量 LAB_001dcc62，按多分支选择处理路径。
// 名称：ASN1_item_ex_d2i
// 地址：0x1dcc14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_ex_d2i(ASN1_VALUE **pval,uchar **in,long len,ASN1_ITEM *it,int tag,int aclass,char opt
                    ,ASN1_TLC *ctx)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ASN1_TEMPLATE *pAVar5;
  ASN1_VALUE **ppAVar6;
  ulong uVar7;
  int iVar8;
  byte *pbVar9;
  void *pvVar10;
  uint uVar11;
  ASN1_TEMPLATE *pAVar12;
  code *local_44;
  byte **local_40;
  char local_37;
  char local_36;
  char local_35;
  long local_34;
  byte *local_30;
  int local_2c [2];

  pvVar10 = it->funcs;
  local_30 = (byte *)0x0;
  if (pval == (ASN1_VALUE **)0x0) {
LAB_001dcc62:
    return 0;
  }
  if (pvVar10 == (void *)0x0) {
    local_44 = (code *)0x0;
  }
  else {
    local_44 = *(code **)((int)pvVar10 + 0x10);
  }
  uVar11 = aclass & 0x400;
  uVar3 = aclass & 0xfffffbff;
  local_34 = len;
  switch(it->itype) {
  case '\0':
    if (it->templates == (ASN1_TEMPLATE *)0x0) {
      iVar4 = FUN_001db4dc(pval,in,len,it,tag,uVar3,opt,ctx);
      return iVar4;
    }
    if (opt == '\0' && tag == -1) {
      iVar4 = FUN_001db920(pval,in,len,it->templates,0,ctx,1);
      return iVar4;
    }
    ERR_put_error(0xd,0x78,0xaa,"tasn_dec.c",0xd7);
    break;
  case '\x01':
  case '\x06':
    local_30 = *in;
    if (tag == -1) {
      uVar3 = 0;
      tag = 0x10;
    }
    iVar4 = FUN_001dae58(&local_34,0,0,&local_36,&local_35,&local_30,len,tag,uVar3,opt,ctx);
    if (iVar4 == 0) {
      iVar4 = 0x182;
      goto LAB_001dcfb6;
    }
    if (iVar4 == -1) {
      return -1;
    }
    if ((pvVar10 == (void *)0x0) || (-1 < *(int *)((int)pvVar10 + 4) << 0x1d)) {
      cVar2 = local_36;
    }
    else {
      local_34 = len - ((int)local_30 - (int)*in);
      cVar2 = '\x01';
    }
    if (local_35 == '\0') {
      ERR_put_error(0xd,0x78,0x95,"tasn_dec.c",0x18e);
    }
    else {
      if ((*pval == (ASN1_VALUE *)0x0) && (iVar4 = ASN1_item_ex_new(pval,it), iVar4 == 0)) {
        iVar4 = 0x193;
        goto LAB_001dcfb6;
      }
      if ((local_44 != (code *)0x0) && (iVar4 = (*local_44)(4,pval,it,0), iVar4 == 0))
      goto LAB_001dcf6e;
      pAVar12 = it->templates;
      iVar4 = it->tcount;
      if (iVar4 < 1) {
        iVar8 = 0;
      }
      else {
        pAVar12 = pAVar12 + 4;
        iVar8 = 0;
        do {
          HintPreloadData(pAVar12);
          if ((pAVar12[-4].flags & 0x300) != 0) {
            pAVar5 = asn1_do_adb(pval,pAVar12 + -4,0);
            if (pAVar5 != (ASN1_TEMPLATE *)0x0) {
              ppAVar6 = asn1_get_field_ptr(pval,pAVar5);
              ASN1_template_free(ppAVar6,pAVar5);
            }
            iVar4 = it->tcount;
          }
          iVar8 = iVar8 + 1;
          pAVar12 = pAVar12 + 1;
        } while (iVar8 < iVar4);
        pAVar12 = it->templates;
        iVar8 = 0;
        if (0 < iVar4) {
          do {
            while( true ) {
              local_40 = &local_30;
              pAVar5 = asn1_do_adb(pval,pAVar12,1);
              if (pAVar5 == (ASN1_TEMPLATE *)0x0) goto LAB_001dccc2;
              ppAVar6 = asn1_get_field_ptr(pval,pAVar5);
              pbVar9 = local_30;
              if (local_34 == 0) {
                if (local_36 != '\0') goto LAB_001dd2ae;
                goto LAB_001dd254;
              }
              if (((1 < local_34) && (*local_30 == 0)) && (local_30[1] == 0)) {
                local_30 = local_30 + 2;
                if (local_36 != '\0') {
                  local_34 = local_34 + -2;
                  local_36 = '\0';
                  goto LAB_001dd10e;
                }
                ERR_put_error(0xd,0x78,0x9f,"tasn_dec.c",0x1b5);
                goto LAB_001dccc2;
              }
              if (it->tcount + -1 == iVar8) {
                uVar3 = 0;
              }
              else {
                uVar3 = pAVar5->flags & 1;
              }
              iVar4 = FUN_001db920(ppAVar6,local_40,local_34,pAVar5,uVar3,ctx,1);
              if (iVar4 == 0) {
                if (uVar11 == 0) goto LAB_001dd016;
                goto LAB_001dcff0;
              }
              if (iVar4 == -1) break;
              iVar8 = iVar8 + 1;
              pAVar12 = pAVar12 + 1;
              local_34 = local_34 - ((int)local_30 - (int)pbVar9);
              if (it->tcount <= iVar8) goto LAB_001dd0ea;
            }
            ASN1_template_free(ppAVar6,pAVar5);
            iVar8 = iVar8 + 1;
            pAVar12 = pAVar12 + 1;
          } while (iVar8 < it->tcount);
        }
      }
LAB_001dd0ea:
      if (local_36 != '\0') {
        if (((local_34 < 2) || (*local_30 != 0)) || (local_30[1] != 0)) {
LAB_001dd2ae:
          ERR_put_error(0xd,0x78,0x89,"tasn_dec.c",0x1dd);
          break;
        }
        local_30 = local_30 + 2;
      }
LAB_001dd10e:
      if ((cVar2 != '\0') || (local_34 == 0)) {
LAB_001dd254:
        if (iVar8 < it->tcount) {
          while( true ) {
            iVar8 = iVar8 + 1;
            pAVar5 = asn1_do_adb(pval,pAVar12,1);
            pAVar12 = pAVar12 + 1;
            if (pAVar5 == (ASN1_TEMPLATE *)0x0) goto LAB_001dccc2;
            if (-1 < (int)(pAVar5->flags << 0x1f)) break;
            ppAVar6 = asn1_get_field_ptr(pval,pAVar5);
            ASN1_template_free(ppAVar6,pAVar5);
            if (it->tcount <= iVar8) goto LAB_001dcf42;
          }
          ERR_put_error(0xd,0x78,0x79,"tasn_dec.c",0x1f6);
          if (uVar11 != 0) goto LAB_001dcff0;
LAB_001dd016:
          ASN1_item_ex_free(pval,it);
LAB_001dcfe8:
          if (pAVar5 != (ASN1_TEMPLATE *)0x0) {
LAB_001dcff0:
            ERR_add_error_data(4,"Field=",pAVar5->field_name,", Type=",it->sname);
            return 0;
          }
          goto LAB_001dccd0;
        }
LAB_001dcf42:
        iVar4 = asn1_enc_save(pval,*in,(int)local_30 - (int)*in,it);
        if (iVar4 == 0) goto LAB_001dcf6e;
        if (local_44 == (code *)0x0) goto LAB_001dd17e;
        iVar4 = (*local_44)(5,pval,it,0);
        goto joined_r0x001dd17a;
      }
      ERR_put_error(0xd,0x78,0x94,"tasn_dec.c",0x1e2);
    }
    break;
  case '\x02':
    if ((local_44 == (code *)0x0) || (iVar4 = (*local_44)(4,pval,it,0), iVar4 != 0)) {
      if (*pval == (ASN1_VALUE *)0x0) {
        iVar4 = ASN1_item_ex_new(pval,it);
        if (iVar4 == 0) {
          iVar4 = 0x14b;
          goto LAB_001dcfb6;
        }
        pAVar5 = it->templates;
        iVar4 = it->tcount;
      }
      else {
        iVar8 = asn1_get_choice_selector(pval,it);
        pAVar5 = it->templates;
        iVar4 = it->tcount;
        if ((-1 < iVar8) && (iVar8 < iVar4)) {
          ppAVar6 = asn1_get_field_ptr(pval,pAVar5 + iVar8);
          ASN1_template_free(ppAVar6,pAVar5 + iVar8);
          asn1_set_choice_selector(pval,-1,it);
          pAVar5 = it->templates;
          iVar4 = it->tcount;
        }
      }
      iVar8 = 0;
      local_30 = *in;
      if (0 < iVar4) {
        do {
          ppAVar6 = asn1_get_field_ptr(pval,pAVar5);
          iVar4 = FUN_001db920(ppAVar6,&local_30,local_34,pAVar5,1,ctx,1);
          if (iVar4 != -1) {
            if (iVar4 < 1) {
              ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",0x15e);
              if (uVar11 != 0) goto LAB_001dcfe8;
              goto LAB_001dd016;
            }
            iVar4 = it->tcount;
            break;
          }
          iVar4 = it->tcount;
          iVar8 = iVar8 + 1;
          pAVar5 = pAVar5 + 1;
        } while (iVar8 < iVar4);
      }
      if (iVar8 == iVar4) {
        if (opt != '\0') {
          ASN1_item_ex_free(pval,it);
          return -1;
        }
        ERR_put_error(0xd,0x78,0x8f,"tasn_dec.c",0x16a);
        break;
      }
      asn1_set_choice_selector(pval,iVar8,it);
      if (local_44 == (code *)0x0) goto LAB_001dd17e;
      iVar4 = (*local_44)(5,pval,it,0);
joined_r0x001dd17a:
      if (iVar4 != 0) {
LAB_001dd17e:
        *in = local_30;
        return 1;
      }
    }
LAB_001dcf6e:
    ERR_put_error(0xd,0x78,100,"tasn_dec.c",0x206);
    break;
  case '\x03':
    if (opt == '\0') {
      if (tag == -1) {
LAB_001dcf8c:
        iVar4 = (**(code **)((int)pvVar10 + 8))(pval,in,local_34);
        goto LAB_001dcf18;
      }
LAB_001dd2d2:
      iVar4 = 300;
    }
    else {
      local_30 = *in;
      iVar4 = tag;
      if (tag == -1) {
        iVar4 = it->utype;
      }
      iVar4 = FUN_001dae58(0,0,0,0,0,&local_30,len,iVar4,uVar3,1,ctx);
      if (iVar4 == 0) {
        iVar4 = 0x115;
      }
      else {
        if (iVar4 == -1) {
          return -1;
        }
        if (tag == -1) goto LAB_001dcf8c;
        pbVar9 = *in;
        bVar1 = *pbVar9;
        if (local_30 == (byte *)0x0) goto LAB_001dd2d2;
        *pbVar9 = *local_30 & 0x20 | (byte)it->utype;
        iVar4 = (**(code **)((int)pvVar10 + 8))(pval,in,local_34);
        *pbVar9 = bVar1;
LAB_001dcf18:
        if (iVar4 != 0) {
          return 1;
        }
        iVar4 = 0x13b;
      }
    }
LAB_001dcfb6:
    ERR_put_error(0xd,0x78,0x3a,"tasn_dec.c",iVar4);
    break;
  case '\x04':
    iVar4 = (**(code **)((int)pvVar10 + 0x10))(pval,in,len,it,tag,uVar3,opt,ctx);
    return iVar4;
  case '\x05':
    local_30 = *in;
    iVar4 = FUN_001dafe4(0,local_2c,&local_37,0,0,&local_30,len,1,ctx);
    if (iVar4 == 0) {
      iVar4 = 0xe7;
      goto LAB_001dcfb6;
    }
    if (local_37 == '\0') {
      uVar7 = ASN1_tag2bit(local_2c[0]);
      if ((uVar7 & it->utype) != 0) {
        iVar4 = FUN_001db4dc(pval,in,local_34,it,local_2c[0],0,0,ctx);
        return iVar4;
      }
      if (opt != '\0') {
        return -1;
      }
      ERR_put_error(0xd,0x78,0x8c,"tasn_dec.c",0xf8);
    }
    else {
      if (opt != '\0') {
        return -1;
      }
      ERR_put_error(0xd,0x78,0x8b,"tasn_dec.c",0xf0);
    }
    break;
  default:
    goto LAB_001dcc62;
  }
LAB_001dccc2:
  if (uVar11 == 0) {
    ASN1_item_ex_free(pval,it);
  }
LAB_001dccd0:
  ERR_add_error_data(2,"Type=",it->sname);
  return 0;
}
