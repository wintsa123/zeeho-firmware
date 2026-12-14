// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF_parse_list、OPENSSL_sk_new_null、CRYPTO_free、OPENSSL_sk_pop_free、X509V3_section_free，使用字符串 "crypto/asn1/asn1_gen.c"，并访问全局量 LAB_0006cdb0_1，按多分支选择处理路径。
// 名称：FUN_0006c418
// 地址：0x6c418
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

ASN1_TYPE * FUN_0006c418(char *param_1,X509V3_CTX *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  ASN1_SEQUENCE_ANY *a;
  stack_st_CONF_VALUE *section;
  int iVar2;
  ASN1_TYPE *pAVar3;
  ASN1_STRING *pAVar4;
  ASN1_TIME *t;
  ulong mask;
  ASN1_OBJECT *pAVar5;
  ASN1_INTEGER *pAVar6;
  uchar *puVar7;
  size_t omax;
  uchar *puVar8;
  undefined1 *puVar9;
  uint local_208;
  size_t local_204;
  uchar *local_1f8;
  uchar *local_1f4;
  uchar *local_1f0;
  uchar *local_1ec;
  long local_1e8;
  int local_1e4;
  CONF_VALUE local_1e0;
  undefined8 local_1d0;
  int local_1c8;
  int local_1c4;
  uchar *local_1c0;
  undefined1 auStack_1a8 [380];
  int local_2c;

  local_1c4 = 1;
  local_1e8 = 0;
  local_2c = 0;
  local_1d0 = 0xff;
  local_1f8 = (uchar *)0x0;
  iVar1 = CONF_parse_list(param_1,0x2c,1,(list_cb *)&LAB_0006cdb0_1,&local_1d0);
  iVar2 = local_1c4;
  if (iVar1 != 0) {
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
    local_1e0._0_8_ = local_1e0._0_8_ & 0xffffffff00000000;
    a = (ASN1_SEQUENCE_ANY *)OPENSSL_sk_new_null();
    if (a == (ASN1_SEQUENCE_ANY *)0x0) {
LAB_0006ca64:
      section = (stack_st_CONF_VALUE *)0x0;
LAB_0006ca68:
      CRYPTO_free(local_1e0.section);
      OPENSSL_sk_pop_free(a,ASN1_TYPE_free + 1);
      X509V3_section_free(param_2,section);
      return (ASN1_TYPE *)0x0;
    }
    section = (stack_st_CONF_VALUE *)0x0;
    if (local_1c0 != (uchar *)0x0) {
      section = X509V3_get_section(param_2,(char *)local_1c0);
      if (section != (stack_st_CONF_VALUE *)0x0) {
        iVar2 = 0;
        do {
          iVar1 = OPENSSL_sk_num(section);
          if (iVar1 <= iVar2) goto LAB_0006c4fc;
          iVar1 = OPENSSL_sk_value(section,iVar2);
          iVar1 = FUN_0006c418(*(undefined4 *)(iVar1 + 8),param_2,param_3 + 1,param_4);
          if (iVar1 == 0) break;
          iVar1 = OPENSSL_sk_push(a);
          iVar2 = iVar2 + 1;
        } while (iVar1 != 0);
        goto LAB_0006ca68;
      }
      goto LAB_0006ca64;
    }
LAB_0006c4fc:
    if (local_1c8 == 0x11) {
      iVar2 = i2d_ASN1_SET_ANY(a,(uchar **)&local_1e0);
    }
    else {
      iVar2 = i2d_ASN1_SEQUENCE_ANY(a,(uchar **)&local_1e0);
    }
    if ((iVar2 < 0) || (pAVar3 = ASN1_TYPE_new(), pAVar3 == (ASN1_TYPE *)0x0)) goto LAB_0006ca68;
    pAVar4 = ASN1_STRING_type_new(local_1c8);
    (pAVar3->value).asn1_string = pAVar4;
    if (pAVar4 == (ASN1_STRING *)0x0) {
      puVar8 = (uchar *)local_1e0.section;
    }
    else {
      pAVar3->type = local_1c8;
      pAVar4->length = iVar2;
      pAVar4->data = (uchar *)local_1e0.section;
      local_1e0._0_8_ = local_1e0._0_8_ & 0xffffffff00000000;
      puVar8 = (uchar *)0x0;
    }
    CRYPTO_free(puVar8);
    OPENSSL_sk_pop_free(a,ASN1_TYPE_free + 1);
    X509V3_section_free(param_2,section);
    goto LAB_0006c816;
  }
  pAVar3 = ASN1_TYPE_new();
  if (pAVar3 == (ASN1_TYPE *)0x0) {
    ERR_put_error(0xd,0xb3,0x41,"crypto/asn1/asn1_gen.c",0x24b);
    return (ASN1_TYPE *)0x0;
  }
  if (local_1c0 == (uchar *)0x0) {
    switch(local_1c8) {
    case 1:
      puVar8 = "";
      goto switchD_0006c588_caseD_1;
    case 2:
    case 10:
      puVar8 = "";
      goto switchD_0006c588_caseD_2;
    case 3:
    case 4:
      puVar8 = "";
      goto switchD_0006c588_caseD_3;
    case 5:
      goto switchD_0006c5d0_caseD_5;
    case 6:
      puVar8 = "";
      goto switchD_0006c588_caseD_6;
    default:
      puVar8 = "";
      goto switchD_0006c588_caseD_7;
    case 0xc:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x16:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1e:
      puVar8 = "";
      goto switchD_0006c588_caseD_c;
    case 0x17:
    case 0x18:
      puVar8 = "";
      goto switchD_0006c588_caseD_17;
    }
  }
  puVar8 = local_1c0;
  switch(local_1c8) {
  case 1:
switchD_0006c588_caseD_1:
    if (iVar2 != 1) {
      ERR_put_error(0xd,0xb3,0xbe,"crypto/asn1/asn1_gen.c",0x25d);
      goto LAB_0006c7d4;
    }
    local_1e0.section = (char *)0x0;
    local_1e0.name = (char *)0x0;
    local_1e0.value = (char *)puVar8;
    iVar2 = X509V3_get_value_bool(&local_1e0,&(pAVar3->value).boolean);
    if (iVar2 != 0) goto switchD_0006c5d0_caseD_5;
    ERR_put_error(0xd,0xb3,0xb0,"crypto/asn1/asn1_gen.c",0x264);
    break;
  case 2:
  case 10:
switchD_0006c588_caseD_2:
    if (iVar2 != 1) {
      ERR_put_error(0xd,0xb3,0xb9,"crypto/asn1/asn1_gen.c",0x26c);
      goto LAB_0006c7d4;
    }
    pAVar6 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,(char *)puVar8);
    (pAVar3->value).integer = pAVar6;
    if (pAVar6 != (ASN1_INTEGER *)0x0) goto switchD_0006c5d0_caseD_5;
    ERR_put_error(0xd,0xb3,0xb4,"crypto/asn1/asn1_gen.c",0x271);
    break;
  case 3:
  case 4:
switchD_0006c588_caseD_3:
    pAVar4 = ASN1_STRING_new();
    (pAVar3->value).asn1_string = pAVar4;
    if (pAVar4 == (ASN1_STRING *)0x0) {
      ERR_put_error(0xd,0xb3,0x41,"crypto/asn1/asn1_gen.c",0x2b4);
      goto LAB_0006c7d4;
    }
    if (iVar2 == 3) {
      puVar7 = (uchar *)OPENSSL_hexstr2buf(puVar8,&local_1e4);
      if (puVar7 != (uchar *)0x0) {
        pAVar4 = (pAVar3->value).asn1_string;
        pAVar4->length = local_1e4;
        pAVar4->type = local_1c8;
        pAVar4->data = puVar7;
        goto LAB_0006c802;
      }
      ERR_put_error(0xd,0xb3,0xb2,"crypto/asn1/asn1_gen.c",0x2ba);
    }
    else {
      if (iVar2 == 1) {
        ASN1_STRING_set(pAVar4,puVar8,-1);
LAB_0006c802:
        if (local_1c8 == 3) {
          ((pAVar3->value).asn1_string)->flags =
               ((pAVar3->value).asn1_string)->flags & 0xfffffff0U | 8;
        }
        goto switchD_0006c5d0_caseD_5;
      }
      if (iVar2 != 4 || local_1c8 != 3) {
        ERR_put_error(0xd,0xb3,0xaf,"crypto/asn1/asn1_gen.c",0x2cc);
        goto LAB_0006c7d4;
      }
      iVar2 = CONF_parse_list((char *)puVar8,0x2c,1,FUN_0006cc80 + 1,pAVar4);
      if (iVar2 != 0) goto switchD_0006c5d0_caseD_5;
      ERR_put_error(0xd,0xb3,0xbc,"crypto/asn1/asn1_gen.c",0x2c6);
    }
    break;
  case 5:
    if (*local_1c0 != '\0') {
      ERR_put_error(0xd,0xb3,0xb6,"crypto/asn1/asn1_gen.c",0x256);
      goto LAB_0006c7d4;
    }
    goto switchD_0006c5d0_caseD_5;
  case 6:
switchD_0006c588_caseD_6:
    if (iVar2 != 1) {
      ERR_put_error(0xd,0xb3,0xbf,"crypto/asn1/asn1_gen.c",0x278);
      goto LAB_0006c7d4;
    }
    pAVar5 = OBJ_txt2obj((char *)puVar8,0);
    (pAVar3->value).object = pAVar5;
    if (pAVar5 != (ASN1_OBJECT *)0x0) goto switchD_0006c5d0_caseD_5;
    ERR_put_error(0xd,0xb3,0xb7,"crypto/asn1/asn1_gen.c",0x27c);
    break;
  default:
switchD_0006c588_caseD_7:
    ERR_put_error(0xd,0xb3,0xc4,"crypto/asn1/asn1_gen.c",0x2d9);
    break;
  case 0xc:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1e:
switchD_0006c588_caseD_c:
    if (iVar2 == 1) {
      iVar2 = 0x1001;
    }
    else {
      if (iVar2 != 2) {
        ERR_put_error(0xd,0xb3,0xb1,"crypto/asn1/asn1_gen.c",0x2a5);
        goto LAB_0006c7d4;
      }
      iVar2 = 0x1000;
    }
    mask = ASN1_tag2bit(local_1c8);
    iVar2 = ASN1_mbstring_copy(&(pAVar3->value).asn1_string,puVar8,-1,iVar2,mask);
    if (iVar2 < 1) {
      iVar2 = 0x2ab;
      goto LAB_0006c6a2;
    }
switchD_0006c5d0_caseD_5:
    pAVar3->type = local_1c8;
LAB_0006c816:
    if (((int)local_1d0 == -1) && (local_2c == 0)) {
      return pAVar3;
    }
    omax = i2d_ASN1_TYPE(pAVar3,&local_1f8);
    ASN1_TYPE_free(pAVar3);
    local_1f4 = local_1f8;
    if ((int)local_1d0 == -1) {
      local_208 = 0;
      local_204 = omax;
LAB_0006c896:
      if (0 < local_2c) {
        iVar2 = 0;
        puVar9 = auStack_1a8 + local_2c * 0x14 + -0x3c;
        do {
          iVar2 = iVar2 + 1;
          *(size_t *)(puVar9 + 0x24) = *(int *)(puVar9 + 0x20) + omax;
          omax = ASN1_object_size(0,*(int *)(puVar9 + 0x20) + omax,*(int *)(puVar9 + 0x14));
          puVar9 = puVar9 + -0x14;
        } while (iVar2 < local_2c);
      }
      puVar8 = CRYPTO_malloc(omax,"crypto/asn1/asn1_gen.c",0xc3);
      if (puVar8 != (uchar *)0x0) {
        local_1f0 = puVar8;
        puVar9 = auStack_1a8;
        if (0 < local_2c) {
          iVar2 = 0;
          do {
            while( true ) {
              ASN1_put_object(&local_1f0,*(int *)(puVar9 + -0xc),*(int *)(puVar9 + -4),
                              *(int *)(puVar9 + -0x14),*(int *)(puVar9 + -0x10));
              puVar7 = local_1f0;
              if (*(int *)(puVar9 + -8) != 0) break;
              iVar2 = iVar2 + 1;
              puVar9 = puVar9 + 0x14;
              if (local_2c <= iVar2) goto LAB_0006c932;
            }
            iVar2 = iVar2 + 1;
            puVar9 = puVar9 + 0x14;
            local_1f0 = local_1f0 + 1;
            *puVar7 = '\0';
          } while (iVar2 < local_2c);
        }
LAB_0006c932:
        if ((int)local_1d0 != -1) {
          if ((local_1d0._4_4_ == 0) && ((int)local_1d0 - 0x10U < 2)) {
            local_208 = 0x20;
          }
          ASN1_put_object(&local_1f0,local_208,local_1e8,(int)local_1d0,local_1d0._4_4_);
        }
        memcpy(local_1f0,local_1f4,local_204);
        local_1ec = puVar8;
        pAVar3 = d2i_ASN1_TYPE((ASN1_TYPE **)0x0,&local_1ec,omax);
        goto LAB_0006c968;
      }
    }
    else {
      local_208 = ASN1_get_object(&local_1f4,&local_1e8,&local_1e4,(int *)&local_1e0,omax);
      if ((local_208 & 0x80) == 0) {
        local_204 = omax - ((int)local_1f4 - (int)local_1f8);
        if ((int)(local_208 << 0x1f) < 0) {
          local_1e8 = 0;
          local_208 = 2;
        }
        else {
          local_208 = local_208 & 0x20;
        }
        omax = ASN1_object_size(0,local_1e8,(int)local_1d0);
        goto LAB_0006c896;
      }
    }
    puVar8 = (uchar *)0x0;
    pAVar3 = (ASN1_TYPE *)0x0;
LAB_0006c968:
    CRYPTO_free(local_1f8);
    CRYPTO_free(puVar8);
    return pAVar3;
  case 0x17:
  case 0x18:
switchD_0006c588_caseD_17:
    if (iVar2 != 1) {
      ERR_put_error(0xd,0xb3,0xc1,"crypto/asn1/asn1_gen.c",0x284);
      goto LAB_0006c7d4;
    }
    pAVar4 = ASN1_STRING_new();
    (pAVar3->value).asn1_string = pAVar4;
    if (pAVar4 == (ASN1_STRING *)0x0) {
      iVar2 = 0x288;
    }
    else {
      iVar2 = ASN1_STRING_set(pAVar4,puVar8,-1);
      if (iVar2 != 0) {
        t = (pAVar3->value).asn1_string;
        t->type = local_1c8;
        iVar2 = ASN1_TIME_check(t);
        if (iVar2 != 0) goto switchD_0006c5d0_caseD_5;
        ERR_put_error(0xd,0xb3,0xb8,"crypto/asn1/asn1_gen.c",0x291);
        break;
      }
      iVar2 = 0x28c;
    }
LAB_0006c6a2:
    ERR_put_error(0xd,0xb3,0x41,"crypto/asn1/asn1_gen.c",iVar2);
  }
  ERR_add_error_data(2,"string=",puVar8);
LAB_0006c7d4:
  ASN1_TYPE_free(pAVar3);
  return (ASN1_TYPE *)0x0;
}
