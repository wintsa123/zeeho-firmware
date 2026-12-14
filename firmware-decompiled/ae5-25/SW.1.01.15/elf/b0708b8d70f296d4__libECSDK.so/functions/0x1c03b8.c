// 功能：实现 OBJ_obj2txt：处理相关业务逻辑；调用 OBJ_obj2nid、OBJ_nid2ln、OBJ_nid2sn、BUF_strlcpy、strlen，使用字符串 ".%lu"，并访问全局量 LAB_001c0406，根据条件分支处理。
// 名称：OBJ_obj2txt
// 地址：0x1c03b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_obj2txt(char *buf,int buf_len,ASN1_OBJECT *a,int no_name)

{
  size_t sVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  size_t sVar6;
  char cVar7;
  uint uVar8;
  uint w;
  int iVar9;
  BIGNUM *a_00;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  char acStack_44 [32];

  iVar9 = 0;
  if (buf != (char *)0x0) {
    iVar9 = buf_len;
  }
  if ((buf != (char *)0x0 && buf_len != 0) && -1 < iVar9) {
    *buf = '\0';
  }
  if ((a != (ASN1_OBJECT *)0x0) && (pbVar10 = a->data, pbVar10 != (byte *)0x0)) {
    if (no_name == 0) {
      iVar9 = OBJ_obj2nid(a);
      if ((iVar9 != 0) &&
         ((pcVar4 = OBJ_nid2ln(iVar9), pcVar4 != (char *)0x0 ||
          (pcVar4 = OBJ_nid2sn(iVar9), pcVar4 != (char *)0x0)))) {
        if (buf != (char *)0x0) {
          BUF_strlcpy(buf,pcVar4,buf_len);
        }
        sVar5 = strlen(pcVar4);
        return sVar5;
      }
      pbVar10 = a->data;
    }
    iVar9 = a->length;
    if (0 < iVar9) {
      a_00 = (BIGNUM *)0x0;
      iVar12 = 0;
      bVar2 = true;
LAB_001c0406:
      w = 0;
      bVar14 = false;
      pbVar11 = pbVar10;
      do {
        while( true ) {
          pbVar10 = pbVar11 + 1;
          iVar9 = iVar9 + -1;
          uVar13 = (uint)(char)*pbVar11;
          uVar8 = uVar13 >> 0x1f;
          if (iVar9 != 0) {
            uVar8 = 0;
          }
          if (uVar8 != 0) goto LAB_001c04c4;
          uVar8 = *pbVar11 & 0x7f;
          pbVar11 = pbVar10;
          if (!bVar14) break;
          iVar3 = BN_add_word(a_00,uVar8);
          if (iVar3 == 0) goto LAB_001c04c4;
          if (-1 < (int)uVar13) {
            if (!bVar2) goto LAB_001c046c;
            if (w < 0x50) goto LAB_001c0504;
            iVar3 = BN_sub_word(a_00,0x50);
            if (iVar3 != 0) goto LAB_001c05e4;
            goto LAB_001c04c4;
          }
LAB_001c0448:
          iVar3 = BN_lshift(a_00,a_00,7);
          if (iVar3 == 0) goto LAB_001c04c4;
          bVar14 = true;
        }
        w = w | uVar8;
        if (-1 < (int)uVar13) goto LAB_001c05e8;
        if (0x1ffffff < w) {
          if ((a_00 == (BIGNUM *)0x0) && (a_00 = BN_new(), a_00 == (BIGNUM *)0x0)) {
            return -1;
          }
          iVar3 = BN_set_word(a_00,w);
          if (iVar3 != 0) goto LAB_001c0448;
          goto LAB_001c04d2;
        }
        w = w << 7;
      } while( true );
    }
  }
  return 0;
LAB_001c05e8:
  sVar5 = buf_len;
  if (bVar2) {
    if (w < 0x50) {
      bVar2 = false;
LAB_001c0504:
      cVar7 = (char)(w / 0x28);
      w = w % 0x28;
    }
    else {
      w = w - 0x50;
      bVar2 = false;
LAB_001c05e4:
      cVar7 = '\x02';
    }
    bVar14 = buf != (char *)0x0;
    iVar3 = 0;
    if (bVar14) {
      iVar3 = buf_len - 1;
    }
    if ((bVar14 && buf_len != 1) && iVar3 < 0 == (bVar14 && SBORROW4(buf_len,1))) {
      *buf = cVar7 + '0';
      buf_len = buf_len - 1;
      buf[1] = '\0';
      buf = buf + 1;
    }
    iVar12 = iVar12 + 1;
    sVar5 = buf_len;
    if (bVar2) {
LAB_001c046c:
      pcVar4 = BN_bn2dec(a_00);
      if (pcVar4 == (char *)0x0) {
LAB_001c04c4:
        if (a_00 == (BIGNUM *)0x0) {
          return -1;
        }
LAB_001c04d2:
        BN_free(a_00);
        return -1;
      }
      sVar5 = strlen(pcVar4);
      if (buf != (char *)0x0) {
        if (1 < buf_len) {
          *buf = '.';
          buf_len = buf_len - 1;
          buf[1] = '\0';
          buf = buf + 1;
        }
        BUF_strlcpy(buf,pcVar4,buf_len);
        if (buf_len < (int)sVar5) {
          buf = buf + buf_len;
          buf_len = 0;
        }
        else {
          buf = buf + sVar5;
          buf_len = buf_len - sVar5;
        }
      }
      iVar12 = iVar12 + 1 + sVar5;
      CRYPTO_free(pcVar4);
      goto LAB_001c0550;
    }
  }
  BIO_snprintf(acStack_44,0x1a,".%lu",w);
  sVar6 = strlen(acStack_44);
  sVar1 = 0;
  if (buf != (char *)0x0) {
    sVar1 = sVar5;
  }
  buf_len = sVar5;
  if ((buf != (char *)0x0 && sVar5 != 0) && -1 < (int)sVar1) {
    BUF_strlcpy(buf,acStack_44,sVar5);
    if ((int)sVar5 < (int)sVar6) {
      buf_len = 0;
    }
    else {
      buf_len = sVar5 - sVar6;
      sVar5 = sVar6;
    }
    buf = buf + sVar5;
  }
  iVar12 = iVar12 + sVar6;
LAB_001c0550:
  bVar2 = false;
  if (iVar9 < 1) {
    if (a_00 != (BIGNUM *)0x0) {
      BN_free(a_00);
    }
    return iVar12;
  }
  goto LAB_001c0406;
}
