// 功能：实现 ASN1_mbstring_ncopy：处理相关业务逻辑；调用 strlen、ERR_put_error、UTF8_getc、BIO_snprintf、ERR_add_error_data，使用字符串 "crypto/asn1/a_mbstr.c"，并访问全局量 LAB_00067f04，按多分支选择处理路径。
// 名称：ASN1_mbstring_ncopy
// 地址：0x67d00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_mbstring_ncopy(ASN1_STRING **out,uchar *in,int len,int inform,ulong mask,long minsize,
                       long maxsize)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar6;
  ushort *puVar5;
  uint *puVar7;
  uint uVar8;
  byte *pbVar10;
  byte *pbVar9;
  int iVar11;
  code *pcVar12;
  uint uVar13;
  uint uVar14;
  ASN1_STRING *str;
  uchar *puVar15;
  int type;
  uint *puVar16;
  uchar *local_4c;
  uint local_48 [9];

  if (len == -1) {
    len = strlen((char *)in);
  }
  if (mask == 0) {
    mask = 0x2806;
  }
  if (4 < inform - 0x1000U) {
switchD_00067d3c_caseD_1003:
    ERR_put_error(0xd,0x7a,0xa0,"crypto/asn1/a_mbstr.c",0x5f);
    return -1;
  }
  uVar3 = len >> 0x1f;
  uVar8 = len;
  switch(inform) {
  case 0x1000:
    uVar3 = 0;
    if (len != 0) {
      uVar3 = 0;
      puVar15 = in;
      do {
        uVar3 = uVar3 + 1;
        iVar11 = UTF8_getc(puVar15,uVar8,local_48);
        puVar15 = puVar15 + iVar11;
        if (iVar11 < 0) {
          ERR_put_error(0xd,0x7a,0x86,"crypto/asn1/a_mbstr.c",0x55);
          return -1;
        }
        uVar8 = uVar8 - iVar11;
      } while (uVar8 != 0);
      uVar8 = uVar3;
    }
    break;
  case 0x1001:
    uVar3 = len & ~uVar3;
    break;
  case 0x1002:
    if (len << 0x1f < 0) {
      ERR_put_error(0xd,0x7a,0x81,"crypto/asn1/a_mbstr.c",0x40);
      return -1;
    }
    uVar3 = len >> 1 & ~uVar3;
    uVar8 = len >> 1;
    break;
  case 0x1003:
    goto switchD_00067d3c_caseD_1003;
  case 0x1004:
    if ((len & 3U) != 0) {
      ERR_put_error(0xd,0x7a,0x85,"crypto/asn1/a_mbstr.c",0x49);
      return -1;
    }
    uVar3 = len >> 2 & ~uVar3;
    uVar8 = len >> 2;
  }
  if ((int)uVar3 < minsize) {
    ERR_put_error(0xd,0x7a,0x98,"crypto/asn1/a_mbstr.c",100);
    BIO_snprintf((char *)local_48,0x20,"%ld",minsize);
    ERR_add_error_data(2,"minsize=",local_48);
    return -1;
  }
  if (0 < maxsize && maxsize < (int)uVar8) {
    ERR_put_error(0xd,0x7a,0x97,"crypto/asn1/a_mbstr.c",0x6b);
    BIO_snprintf((char *)local_48,0x20,"%ld",maxsize);
    ERR_add_error_data(2,"maxsize=",local_48);
    return -1;
  }
  if (len != 0) {
    uVar3 = len;
    puVar7 = (uint *)in;
    do {
      if (inform == 0x1001) {
        uVar4 = (uint)(byte)*puVar7;
        uVar3 = uVar3 - 1;
        uVar14 = 0;
        puVar7 = (uint *)((int)puVar7 + 1);
        uVar2 = uVar4;
      }
      else if (inform == 0x1002) {
        uVar3 = uVar3 - 2;
        uVar4 = ((ushort)*puVar7 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar7 >> 8);
        uVar2 = uVar4;
        if (uVar4 < 0x100) {
          uVar14 = 0;
          puVar7 = (uint *)((int)puVar7 + 2);
        }
        else {
          uVar14 = 1;
          puVar7 = (uint *)((int)puVar7 + 2);
        }
      }
      else {
        if (inform == 0x1004) {
          puVar16 = puVar7 + 1;
          uVar4 = *puVar7;
          uVar3 = uVar3 - 4;
          local_48[0] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                        uVar4 >> 0x18;
          if (local_48[0] < 0x100) {
            uVar14 = 0;
          }
          else {
            uVar14 = 1;
          }
        }
        else {
          iVar11 = UTF8_getc((uchar *)puVar7,uVar3,local_48);
          if (iVar11 < 0) goto LAB_00067f04;
          uVar3 = uVar3 - iVar11;
          puVar16 = (uint *)((int)puVar7 + iVar11);
          uVar14 = (uint)(0xff < local_48[0]);
        }
        uVar4 = local_48[0];
        puVar7 = puVar16;
        uVar2 = local_48[0];
        if ((int)local_48[0] < 0) {
          uVar4 = 0x7fffffff;
        }
      }
      uVar13 = mask;
      local_48[0] = uVar2;
      if (((mask & 1) != 0) && (iVar11 = FUN_000a5114(uVar4,4), iVar11 == 0 && uVar4 != 0x20)) {
        uVar13 = mask & 0xfffffffe;
      }
      if (((mask & 2) != 0) && (iVar11 = FUN_000a5114(uVar4,0x800), iVar11 == 0)) {
        uVar13 = uVar13 & 0xfffffffd;
      }
      mask = uVar13;
      if (((uVar13 & 0x10) != 0) && ((uVar4 & 0xffffff80) != 0)) {
        mask = uVar13 & 0xffffffef;
      }
      if ((uVar14 & mask >> 2) != 0) {
        mask = mask & 0xfffffffb;
      }
      if ((mask & 0x800) == 0) {
LAB_00067e88:
        if (mask == 0) {
LAB_00067f04:
          ERR_put_error(0xd,0x7a,0x7c,"crypto/asn1/a_mbstr.c",0x73);
          return -1;
        }
      }
      else if (0xffff < uVar2) {
        mask = mask & 0xfffff7ff;
        goto LAB_00067e88;
      }
    } while (uVar3 != 0);
  }
  if ((mask & 1) == 0) {
    if ((mask & 2) == 0) {
      if ((mask & 0x10) == 0) {
        if ((mask & 4) == 0) {
          if ((mask & 0x800) == 0) {
            if ((mask & 0x100) == 0) {
              iVar11 = 0x1000;
              type = 0xc;
            }
            else {
              iVar11 = 0x1004;
              type = 0x1c;
            }
          }
          else {
            iVar11 = 0x1002;
            type = 0x1e;
          }
        }
        else {
          iVar11 = 0x1001;
          type = 0x14;
        }
      }
      else {
        iVar11 = 0x1001;
        type = 0x16;
      }
    }
    else {
      iVar11 = 0x1001;
      type = 0x13;
    }
  }
  else {
    iVar11 = 0x1001;
    type = 0x12;
  }
  if (out == (ASN1_STRING **)0x0) {
    return type;
  }
  str = *out;
  if (str == (ASN1_STRING *)0x0) {
    str = ASN1_STRING_type_new(type);
    if (str == (ASN1_STRING *)0x0) {
      iVar11 = 0x98;
      goto LAB_00068184;
    }
    bVar1 = true;
    *out = str;
  }
  else {
    CRYPTO_free(str->data);
    str->type = type;
    bVar1 = false;
    str->data = (uchar *)0x0;
    str->length = 0;
  }
  if (iVar11 == inform) {
    iVar11 = ASN1_STRING_set(str,in,len);
    if (iVar11 != 0) {
      return type;
    }
    iVar11 = 0xa0;
  }
  else {
    switch(iVar11) {
    case 0x1000:
      iVar11 = 1;
      uVar8 = len;
      if (len != 0) {
        if (inform == 0x1001) {
          uVar8 = 0;
          pbVar10 = in;
          do {
            pbVar9 = pbVar10 + 1;
            local_48[0] = (uint)*pbVar10;
            iVar11 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
            uVar8 = uVar8 + iVar11;
            pbVar10 = pbVar9;
          } while (in + len != pbVar9);
        }
        else if (inform == 0x1002) {
          uVar8 = 0;
          puVar5 = (ushort *)in;
          do {
            puVar6 = puVar5 + 1;
            local_48[0] = (*puVar5 & 0xff) << 8 | (uint)(*puVar5 >> 8);
            iVar11 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
            uVar8 = uVar8 + iVar11;
            puVar5 = puVar6;
          } while ((ushort *)(in + len) != puVar6);
        }
        else if (inform == 0x1004) {
          uVar8 = 0;
          puVar7 = (uint *)in;
          do {
            puVar16 = puVar7 + 1;
            uVar3 = *puVar7;
            local_48[0] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8
                          | uVar3 >> 0x18;
            iVar11 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
            uVar8 = uVar8 + iVar11;
            puVar7 = puVar16;
          } while ((uint *)(in + len) != puVar16);
        }
        else {
          uVar8 = 0;
          uVar3 = len;
          puVar15 = in;
          do {
            iVar11 = UTF8_getc(puVar15,uVar3,local_48);
            uVar3 = uVar3 - iVar11;
            if (iVar11 < 0) {
              iVar11 = uVar8 + 1;
              goto LAB_000680d4;
            }
            puVar15 = puVar15 + iVar11;
            iVar11 = UTF8_putc((uchar *)0x0,-1,local_48[0]);
            uVar8 = uVar8 + iVar11;
          } while (uVar3 != 0);
        }
        iVar11 = uVar8 + 1;
      }
LAB_000680d4:
      pcVar12 = (code *)&UNK_00067c41;
      break;
    case 0x1001:
      iVar11 = uVar8 + 1;
      pcVar12 = (code *)&UNK_00067bf5;
      break;
    case 0x1002:
      uVar8 = uVar8 * 2;
      iVar11 = uVar8 + 1;
      pcVar12 = (code *)&UNK_00067c05;
      break;
    default:
      uVar8 = 0;
      iVar11 = 1;
      pcVar12 = (code *)0x0;
      break;
    case 0x1004:
      uVar8 = uVar8 * 4;
      iVar11 = uVar8 + 1;
      pcVar12 = FUN_00067c20 + 1;
    }
    local_4c = CRYPTO_malloc(iVar11,"crypto/asn1/a_mbstr.c",0xbd);
    if (local_4c != (uchar *)0x0) {
      str->length = uVar8;
      str->data = local_4c;
      local_4c[uVar8] = '\0';
      if (len == 0) {
        return type;
      }
      if (inform == 0x1001) {
        if (pcVar12 == (code *)0x0) {
          return type;
        }
        pbVar10 = in;
        do {
          pbVar9 = pbVar10 + 1;
          local_48[0] = (uint)*pbVar10;
          iVar11 = (*pcVar12)(local_48[0],&local_4c);
          if (iVar11 < 1) {
            return type;
          }
          pbVar10 = pbVar9;
        } while (in + (len - (int)pbVar9) != (uchar *)0x0);
        return type;
      }
      if (pcVar12 == (code *)0x0) {
        if ((inform - 0x1002U & 0xfffffffd) == 0) {
          return type;
        }
        do {
          iVar11 = UTF8_getc(in,len,local_48);
          in = in + iVar11;
          if (iVar11 < 0) {
            return type;
          }
          len = len - iVar11;
        } while (len != 0);
        return type;
      }
      if (inform == 0x1002) {
        puVar5 = (ushort *)in;
        do {
          puVar6 = puVar5 + 1;
          local_48[0] = (*puVar5 & 0xff) << 8 | (uint)(*puVar5 >> 8);
          iVar11 = (*pcVar12)(local_48[0],&local_4c);
          if (iVar11 < 1) {
            return type;
          }
          puVar5 = puVar6;
        } while ((ushort *)(in + len) != puVar6);
        return type;
      }
      if (inform == 0x1004) {
        puVar7 = (uint *)in;
        do {
          puVar16 = puVar7 + 1;
          uVar3 = *puVar7;
          local_48[0] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                        uVar3 >> 0x18;
          iVar11 = (*pcVar12)(local_48[0],&local_4c);
          if (iVar11 < 1) {
            return type;
          }
          puVar7 = puVar16;
        } while ((uint *)(in + len) != puVar16);
        return type;
      }
      while( true ) {
        iVar11 = UTF8_getc(in,len,local_48);
        len = len - iVar11;
        in = in + iVar11;
        if (iVar11 < 0) {
          return type;
        }
        iVar11 = (*pcVar12)(local_48[0],&local_4c);
        if (iVar11 < 1) break;
        if (len == 0) {
          return type;
        }
      }
      return type;
    }
    if (bVar1) {
      ASN1_STRING_free(str);
    }
    iVar11 = 0xc0;
  }
LAB_00068184:
  ERR_put_error(0xd,0x7a,0x41,"crypto/asn1/a_mbstr.c",iVar11);
  return -1;
}
