// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF_parse_list、sk_new_null、i2d_ASN1_SET_ANY、i2d_ASN1_SEQUENCE_ANY、ASN1_TYPE_new，使用字符串 "asn1_gen.c"，并访问全局量 LAB_00212e40_1，按多分支选择处理路径。
// 名称：FUN_002124ec
// 地址：0x2124ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

ASN1_TYPE * FUN_002124ec(char *param_1,X509V3_CTX *param_2,int param_3,undefined4 *param_4)

{
  uchar *puVar1;
  _STACK *st;
  _STACK *section;
  void *pvVar2;
  int iVar3;
  ASN1_TYPE *pAVar4;
  ASN1_STRING *pAVar5;
  size_t omax;
  uchar *puVar6;
  ASN1_TIME *t;
  ulong mask;
  ASN1_OBJECT *pAVar7;
  ASN1_INTEGER *pAVar8;
  int *piVar9;
  int *arg;
  int iVar10;
  uint local_20c;
  size_t local_208;
  uchar *local_1f4;
  uchar *local_1f0;
  uchar *local_1ec;
  uchar *local_1e8;
  int local_1e4 [2];
  CONF_VALUE local_1dc;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  uchar *local_1c0;
  int local_2c;

  arg = &local_1d0;
  local_1d0 = -1;
  local_1cc = -1;
  local_1c4 = 1;
  local_2c = 0;
  local_1f4 = (uchar *)0x0;
  puVar1 = (uchar *)CONF_parse_list(param_1,0x2c,1,(list_cb *)&LAB_00212e40_1,arg);
  iVar10 = local_1c4;
  if (puVar1 != (uchar *)0x0) {
    *param_4 = 0xc2;
    return (ASN1_TYPE *)0x0;
  }
  if (local_1c8 - 0x10U < 2) {
    if (param_2 == (X509V3_CTX *)0x0) {
      *param_4 = 0xc0;
      return (ASN1_TYPE *)0x0;
    }
    if (0x31 < param_3) {
      *param_4 = 0xb5;
      return (ASN1_TYPE *)0x0;
    }
    local_1dc.section = (char *)puVar1;
    st = sk_new_null();
    if (st == (_STACK *)0x0) {
      puVar1 = (uchar *)local_1dc.section;
      goto joined_r0x00212bae;
    }
    if (local_1c0 == (uchar *)0x0) {
      section = (_STACK *)0x0;
LAB_002125c2:
      if (local_1c8 == 0x11) {
        local_20c = i2d_ASN1_SET_ANY((ASN1_SEQUENCE_ANY *)st,(uchar **)&local_1dc);
      }
      else {
        local_20c = i2d_ASN1_SEQUENCE_ANY((ASN1_SEQUENCE_ANY *)st,(uchar **)&local_1dc);
      }
      if ((int)local_20c < 0) {
        pAVar4 = (ASN1_TYPE *)0x0;
LAB_00212a24:
        if ((uchar *)local_1dc.section != (uchar *)0x0) goto LAB_00212a2a;
        goto LAB_00212a30;
      }
      pAVar4 = ASN1_TYPE_new();
      if (pAVar4 == (ASN1_TYPE *)0x0) goto LAB_00212a24;
      pAVar5 = ASN1_STRING_type_new(local_1c8);
      (pAVar4->value).asn1_string = pAVar5;
      if (pAVar5 == (ASN1_STRING *)0x0) goto LAB_00212a24;
      pAVar4->type = local_1c8;
      pAVar5->length = local_20c;
      pAVar5->data = (uchar *)local_1dc.section;
      local_1dc.section = (char *)0x0;
      sk_pop_free(st,ASN1_TYPE_free);
      if (section != (_STACK *)0x0) goto LAB_002129b2;
    }
    else {
      section = &X509V3_get_section(param_2,(char *)local_1c0)->stack;
      if (section == (_STACK *)0x0) {
        if ((uchar *)local_1dc.section == (uchar *)0x0) {
          sk_pop_free(st,ASN1_TYPE_free);
          return (ASN1_TYPE *)0x0;
        }
        pAVar4 = (ASN1_TYPE *)0x0;
LAB_00212a2a:
        CRYPTO_free(local_1dc.section);
LAB_00212a30:
        sk_pop_free(st,ASN1_TYPE_free);
        if (section != (_STACK *)0x0) goto LAB_002129b2;
      }
      else {
        iVar10 = 0;
        do {
          iVar3 = sk_num(section);
          if (iVar3 <= iVar10) goto LAB_002125c2;
          pvVar2 = sk_value(section,iVar10);
          pvVar2 = (void *)FUN_002124ec(*(undefined4 *)((int)pvVar2 + 8),param_2,param_3 + 1,param_4
                                       );
          if (pvVar2 == (void *)0x0) break;
          iVar3 = sk_push(st,pvVar2);
          iVar10 = iVar10 + 1;
        } while (iVar3 != 0);
        if ((uchar *)local_1dc.section != (uchar *)0x0) {
          pAVar4 = (ASN1_TYPE *)0x0;
          goto LAB_00212a2a;
        }
        sk_pop_free(st,ASN1_TYPE_free);
        pAVar4 = (ASN1_TYPE *)0x0;
LAB_002129b2:
        X509V3_section_free(param_2,(stack_st_CONF_VALUE *)section);
      }
      if (pAVar4 == (ASN1_TYPE *)0x0) {
        return (ASN1_TYPE *)0x0;
      }
    }
    goto LAB_0021262a;
  }
  pAVar4 = ASN1_TYPE_new();
  if (pAVar4 == (ASN1_TYPE *)0x0) {
    ERR_put_error(0xd,0xb3,0x41,"asn1_gen.c",0x289);
    return (ASN1_TYPE *)0x0;
  }
  if (local_1c0 == (uchar *)0x0) {
    switch(local_1c8 + -1) {
    case 0:
      puVar1 = "";
      goto switchD_002127be_caseD_0;
    case 1:
    case 9:
      puVar1 = "";
      goto switchD_002127be_caseD_1;
    case 2:
    case 3:
      puVar1 = "";
      goto switchD_002127be_caseD_2;
    case 4:
      goto switchD_00212a54_caseD_4;
    case 5:
      puVar1 = "";
      goto switchD_002127be_caseD_5;
    default:
      puVar1 = "";
      goto switchD_002127be_caseD_6;
    case 0xb:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1d:
      puVar1 = "";
      goto switchD_002127be_caseD_b;
    case 0x16:
    case 0x17:
      puVar1 = "";
      goto switchD_002127be_caseD_16;
    }
  }
  puVar1 = local_1c0;
  switch(local_1c8 + -1) {
  case 0:
switchD_002127be_caseD_0:
    if (iVar10 != 1) {
      ERR_put_error(0xd,0xb3,0xbe,"asn1_gen.c",0x29b);
      goto LAB_002129e6;
    }
    local_1dc.name = (char *)0x0;
    local_1dc.section = (char *)0x0;
    local_1dc.value = (char *)puVar1;
    iVar10 = X509V3_get_value_bool(&local_1dc,&(pAVar4->value).boolean);
    if (iVar10 == 0) {
      ERR_put_error(0xd,0xb3,0xb0,"asn1_gen.c",0x2a2);
      goto LAB_002129da;
    }
    break;
  case 1:
  case 9:
switchD_002127be_caseD_1:
    if (iVar10 != 1) {
      ERR_put_error(0xd,0xb3,0xb9,"asn1_gen.c",0x2aa);
      goto LAB_002129e6;
    }
    pAVar8 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,(char *)puVar1);
    (pAVar4->value).integer = pAVar8;
    if (pAVar8 == (ASN1_INTEGER *)0x0) {
      ERR_put_error(0xd,0xb3,0xb4,"asn1_gen.c",0x2ae);
      goto LAB_002129da;
    }
    break;
  case 2:
  case 3:
switchD_002127be_caseD_2:
    pAVar5 = ASN1_STRING_new();
    (pAVar4->value).asn1_string = pAVar5;
    if (pAVar5 == (ASN1_STRING *)0x0) {
      ERR_put_error(0xd,0xb3,0x41,"asn1_gen.c",0x2f4);
      goto LAB_002129e6;
    }
    if (iVar10 == 3) {
      puVar6 = string_to_hex((char *)puVar1,local_1e4 + 1);
      if (puVar6 != (uchar *)0x0) {
        pAVar5 = (pAVar4->value).asn1_string;
        pAVar5->length = local_1e4[1];
        pAVar5->type = local_1c8;
        pAVar5->data = puVar6;
        goto LAB_00212aee;
      }
      ERR_put_error(0xd,0xb3,0xb2,"asn1_gen.c",0x2fb);
    }
    else {
      if (iVar10 == 1) {
        ASN1_STRING_set(pAVar5,puVar1,-1);
LAB_00212aee:
        if (local_1c8 == 3) {
          ((pAVar4->value).asn1_string)->flags =
               ((pAVar4->value).asn1_string)->flags & 0xfffffff0U | 8;
        }
        break;
      }
      if (iVar10 != 4 || local_1c8 != 3) {
        ERR_put_error(0xd,0xb3,0xaf,"asn1_gen.c",0x30f);
        goto LAB_002129e6;
      }
      iVar10 = CONF_parse_list((char *)puVar1,0x2c,1,FUN_00212dc4 + 1,pAVar5);
      if (iVar10 != 0) break;
      ERR_put_error(0xd,0xb3,0xbc,"asn1_gen.c",0x309);
    }
    goto LAB_002129da;
  case 4:
    if (*local_1c0 != '\0') {
      ERR_put_error(0xd,0xb3,0xb6,"asn1_gen.c",0x294);
      goto LAB_002129e6;
    }
    break;
  case 5:
switchD_002127be_caseD_5:
    if (iVar10 != 1) {
      ERR_put_error(0xd,0xb3,0xbf,"asn1_gen.c",0x2b5);
      goto LAB_002129e6;
    }
    pAVar7 = OBJ_txt2obj((char *)puVar1,0);
    (pAVar4->value).object = pAVar7;
    if (pAVar7 == (ASN1_OBJECT *)0x0) {
      ERR_put_error(0xd,0xb3,0xb7,"asn1_gen.c",0x2b9);
      goto LAB_002129da;
    }
    break;
  default:
switchD_002127be_caseD_6:
    ERR_put_error(0xd,0xb3,0xc4,"asn1_gen.c",0x31c);
    goto LAB_002129da;
  case 0xb:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x15:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1d:
switchD_002127be_caseD_b:
    if (iVar10 == 1) {
      iVar10 = 0x1001;
    }
    else {
      if (iVar10 != 2) {
        ERR_put_error(0xd,0xb3,0xb1,"asn1_gen.c",0x2e3);
        goto LAB_002129e6;
      }
      iVar10 = 0x1000;
    }
    mask = ASN1_tag2bit(local_1c8);
    iVar10 = ASN1_mbstring_copy(&(pAVar4->value).asn1_string,puVar1,-1,iVar10,mask);
    if (iVar10 < 1) {
      iVar10 = 0x2e9;
      goto LAB_00212890;
    }
    break;
  case 0x16:
  case 0x17:
switchD_002127be_caseD_16:
    if (iVar10 != 1) {
      ERR_put_error(0xd,0xb3,0xc1,"asn1_gen.c",0x2c1);
      goto LAB_002129e6;
    }
    pAVar5 = ASN1_STRING_new();
    (pAVar4->value).asn1_string = pAVar5;
    if (pAVar5 == (ASN1_STRING *)0x0) {
      iVar10 = 0x2c5;
    }
    else {
      iVar10 = ASN1_STRING_set(pAVar5,puVar1,-1);
      if (iVar10 != 0) {
        t = (pAVar4->value).asn1_string;
        t->type = local_1c8;
        iVar10 = ASN1_TIME_check(t);
        if (iVar10 != 0) break;
        ERR_put_error(0xd,0xb3,0xb8,"asn1_gen.c",0x2ce);
        goto LAB_002129da;
      }
      iVar10 = 0x2c9;
    }
LAB_00212890:
    ERR_put_error(0xd,0xb3,0x41,"asn1_gen.c",iVar10);
LAB_002129da:
    ERR_add_error_data(2,"string=",puVar1);
LAB_002129e6:
    ASN1_TYPE_free(pAVar4);
    return (ASN1_TYPE *)0x0;
  }
switchD_00212a54_caseD_4:
  pAVar4->type = local_1c8;
LAB_0021262a:
  if ((local_1d0 == -1) && (local_2c == 0)) {
    return pAVar4;
  }
  omax = i2d_ASN1_TYPE(pAVar4,&local_1f4);
  ASN1_TYPE_free(pAVar4);
  local_1f0 = local_1f4;
  if (local_1d0 == -1) {
    local_20c = 0;
    local_208 = omax;
  }
  else {
    local_20c = ASN1_get_object(&local_1f0,local_1e4,local_1e4 + 1,(int *)&local_1dc,omax);
    puVar1 = local_1f4;
    if ((local_20c & 0x80) != 0) goto joined_r0x00212bae;
    local_208 = omax - ((int)local_1f0 - (int)local_1f4);
    if ((int)(local_20c << 0x1f) < 0) {
      local_20c = 2;
      local_1e4[0] = 0;
    }
    else {
      local_20c = local_20c & 0x20;
    }
    omax = ASN1_object_size(0,local_1e4[0],local_1d0);
  }
  if (0 < local_2c) {
    iVar10 = 0;
    piVar9 = local_1e4 + local_2c * 5;
    do {
      iVar10 = iVar10 + 1;
      piVar9[9] = omax + piVar9[8];
      omax = ASN1_object_size(0,omax + piVar9[8],piVar9[5]);
      piVar9 = piVar9 + -5;
    } while (iVar10 < local_2c);
  }
  puVar6 = CRYPTO_malloc(omax,"asn1_gen.c",0xf5);
  puVar1 = local_1f4;
  if (puVar6 != (uchar *)0x0) {
    local_1ec = puVar6;
    if (0 < local_2c) {
      iVar10 = 0;
      do {
        while( true ) {
          HintPreloadData(arg + 0x29);
          ASN1_put_object(&local_1ec,arg[7],arg[9],arg[5],arg[6]);
          if (arg[8] == 0) break;
          iVar10 = iVar10 + 1;
          arg = arg + 5;
          puVar1 = local_1ec + 1;
          *local_1ec = '\0';
          local_1ec = puVar1;
          if (local_2c <= iVar10) goto LAB_00212742;
        }
        iVar10 = iVar10 + 1;
        arg = arg + 5;
      } while (iVar10 < local_2c);
    }
LAB_00212742:
    if (local_1d0 != -1) {
      if ((local_1cc == 0) && (local_1d0 - 0x10U < 2)) {
        local_20c = 0x20;
      }
      ASN1_put_object(&local_1ec,local_20c,local_1e4[0],local_1d0,local_1cc);
    }
    memcpy(local_1ec,local_1f0,local_208);
    local_1e8 = puVar6;
    pAVar4 = d2i_ASN1_TYPE((ASN1_TYPE **)0x0,&local_1e8,omax);
    if (local_1f4 != (uchar *)0x0) {
      CRYPTO_free(local_1f4);
    }
    CRYPTO_free(puVar6);
    return pAVar4;
  }
joined_r0x00212bae:
  if (puVar1 == (uchar *)0x0) {
    return (ASN1_TYPE *)0x0;
  }
  CRYPTO_free(puVar1);
  return (ASN1_TYPE *)0x0;
}
