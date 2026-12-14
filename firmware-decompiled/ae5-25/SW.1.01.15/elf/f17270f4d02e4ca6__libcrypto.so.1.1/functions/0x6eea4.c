// 功能：实现 SMIME_write_ASN1：设置、写入或发送数据；调用 RAND_bytes、SUB168、undefined1、VectorCompareGreaterThan、VectorAdd，使用字符串 "application/x-pkcs7-"，并访问全局量 LAB_0006efb8，根据条件分支处理。
// 名称：SMIME_write_ASN1
// 地址：0x6eea4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int SMIME_write_ASN1(BIO *bio,ASN1_VALUE *val,BIO *data,int flags,int ctype_nid,int econt_nid,
                    stack_st_X509_ALGOR *mdalgs,ASN1_ITEM *it)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  BIO_METHOD *pBVar4;
  BIO *pBVar5;
  BIO *pBVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  EVP_MD *pEVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  char *param2;
  void *pvVar14;
  char *param2_00;
  char *param2_01;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ASN1_VALUE *local_60;
  BIO *local_5c;
  BIO *local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined1 local_30;

  if (flags << 0x15 < 0) {
    param2_01 = "application/x-pkcs7-";
    if (flags << 0x14 < 0) goto LAB_0006efb8;
LAB_0006eec6:
    uVar12 = (uint)(data != (BIO *)0x0) & (uint)flags >> 6;
    param2 = "\n";
  }
  else {
    param2_01 = "application/pkcs7-";
    if (-1 < flags << 0x14) goto LAB_0006eec6;
LAB_0006efb8:
    uVar12 = (uint)(data != (BIO *)0x0) & (uint)flags >> 6;
    param2 = "\r\n";
  }
  if (uVar12 != 0) {
    iVar7 = RAND_bytes((uchar *)&local_50,0x20);
    if (iVar7 < 1) {
      return 0;
    }
    auVar16._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar16._0_8_ = 0xf0f0f0f0f0f0f0f;
    auVar16 = *(undefined1 (*) [16])(auVar16 << 0x40 | auVar16);
    auVar17._8_8_ = local_48;
    auVar17._0_8_ = local_50;
    auVar18._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar18._0_8_ = 0x909090909090909;
    auVar18 = *(undefined1 (*) [16])(auVar18 << 0x40 | auVar18);
    auVar15._8_8_ = local_38;
    auVar15._0_8_ = local_40;
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x3030303030303030;
    auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    auVar17 = auVar17 & auVar16;
    auVar15 = auVar15 & auVar16;
    auVar19._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar19._0_8_ = 0x3737373737373737;
    auVar16 = *(undefined1 (*) [16])(auVar19 << 0x40 | auVar19);
    auVar21 = VectorCompareGreaterThan(auVar17,auVar18,1);
    auVar19 = VectorCompareGreaterThan(auVar15,auVar18,1);
    auVar22 = VectorAdd(auVar17,auVar16,1);
    auVar20 = VectorAdd(auVar15,auVar16,1);
    auVar18 = VectorAdd(auVar17,auVar1,1);
    auVar16 = VectorAdd(auVar15,auVar1,1);
    auVar18 = VectorBitwiseInsertIfTrue(auVar18,auVar22,auVar21);
    bVar2 = false;
    local_30 = 0;
    iVar7 = 0;
    auVar16 = VectorBitwiseInsertIfTrue(auVar16,auVar20,auVar19);
    bVar3 = false;
    local_50 = auVar18._0_8_;
    local_48 = auVar18._8_8_;
    local_40 = auVar16._0_8_;
    local_38 = auVar16._8_8_;
    BIO_printf(bio,"MIME-Version: 1.0%s",param2);
    BIO_printf(bio,"Content-Type: multipart/signed;");
    BIO_printf(bio," protocol=\"%ssignature\";",param2_01);
    BIO_puts(bio," micalg=\"");
    do {
      iVar8 = OPENSSL_sk_num(mdalgs);
      if (iVar8 <= iVar7) {
LAB_0006f11e:
        BIO_printf(bio,"\"; boundary=\"----%s\"%s%s",(char *)&local_50,param2,param2);
        BIO_printf(bio,"This is an S/MIME signed message%s%s",param2,param2);
        BIO_printf(bio,"------%s%s",(char *)&local_50,param2);
        local_60 = val;
        if ((flags & 0x8040U) == 0x40) {
          pvVar14 = it->funcs;
          if ((pvVar14 == (void *)0x0) || (*(code **)((int)pvVar14 + 0x10) == (code *)0x0)) {
            ERR_put_error(0xd,0xd6,0xca,"crypto/asn1/asn_mime.c",0x14c);
            return 0;
          }
          local_58 = (BIO *)0x0;
          local_54 = 0;
          local_5c = bio;
          iVar7 = (**(code **)((int)pvVar14 + 0x10))(0xc,&local_60,it);
          if (iVar7 < 1) {
            return 0;
          }
          SMIME_crlf_copy(data,local_58,flags);
          iVar7 = (**(code **)((int)pvVar14 + 0x10))(0xd,&local_60,it,&local_5c);
          while (bio != local_58) {
            pBVar5 = BIO_pop(local_58);
            BIO_free(local_58);
            local_58 = pBVar5;
          }
          if (iVar7 < 1) {
            return 0;
          }
        }
        else {
          SMIME_crlf_copy(data,bio,flags);
        }
        BIO_printf(bio,"%s------%s%s",param2,(char *)&local_50,param2);
        BIO_printf(bio,"Content-Type: %ssignature;",param2_01);
        BIO_printf(bio," name=\"smime.p7s\"%s",param2);
        BIO_printf(bio,"Content-Transfer-Encoding: base64%s",param2);
        BIO_printf(bio,"Content-Disposition: attachment;");
        BIO_printf(bio," filename=\"smime.p7s\"%s%s",param2,param2);
        pBVar4 = BIO_f_base64();
        pBVar5 = BIO_new(pBVar4);
        if (pBVar5 == (BIO *)0x0) {
          ERR_put_error(0xd,0xd2,0x41,"crypto/asn1/asn_mime.c",0x69);
        }
        else {
          pBVar6 = BIO_push(pBVar5,bio);
          i2d_ASN1_bio_stream(pBVar6,val,(BIO *)0x0,0,it);
          BIO_ctrl(pBVar6,0xb,0,(void *)0x0);
          BIO_pop(pBVar6);
          BIO_free(pBVar5);
        }
        BIO_printf(bio,"%s------%s--%s%s",param2,(char *)&local_50,param2,param2);
        return 1;
      }
      if (bVar2) {
        BIO_write(bio,",",1);
      }
      puVar9 = (undefined4 *)OPENSSL_sk_value(mdalgs,iVar7);
      iVar8 = OBJ_obj2nid((ASN1_OBJECT *)*puVar9);
      pcVar13 = OBJ_nid2sn(iVar8);
      pEVar10 = EVP_get_digestbyname(pcVar13);
      if ((pEVar10 == (EVP_MD *)0x0) || ((code *)pEVar10->required_pkey_type[0] == (code *)0x0)) {
LAB_0006f0ee:
        if (iVar8 == 0x2a1) {
          BIO_puts(bio,"sha-384");
          bVar2 = true;
        }
        else if (iVar8 < 0x2a2) {
          if (iVar8 == 0x40) {
            bVar2 = true;
            BIO_puts(bio,"sha1");
          }
          else if (iVar8 == 0x2a0) {
            bVar2 = true;
            BIO_puts(bio,"sha-256");
          }
          else {
            if (iVar8 != 4) goto LAB_0006f328;
            bVar2 = true;
            BIO_puts(bio,"md5");
          }
        }
        else if (iVar8 == 0x2a2) {
          bVar2 = true;
          BIO_puts(bio,"sha-512");
        }
        else {
          if (iVar8 == 0x329) {
            BIO_puts(bio,"gostr3411-94");
            goto LAB_0006f11e;
          }
LAB_0006f328:
          bVar2 = false;
          if (!bVar3) {
            bVar2 = true;
            bVar3 = true;
            BIO_puts(bio,"unknown");
          }
        }
      }
      else {
        iVar11 = (*(code *)pEVar10->required_pkey_type[0])(0,2,0,&local_5c);
        if (iVar11 < 1) {
          if (iVar11 == -2) goto LAB_0006f0ee;
          goto LAB_0006f11e;
        }
        BIO_puts(bio,(char *)local_5c);
        bVar2 = true;
        CRYPTO_free(local_5c);
      }
      iVar7 = iVar7 + 1;
    } while( true );
  }
  if (ctype_nid == 0x17) {
    param2_00 = "enveloped-data";
    pcVar13 = "smime.p7m";
  }
  else if (ctype_nid == 0x16) {
    if (econt_nid == 0xcc) {
      param2_00 = "signed-receipt";
      pcVar13 = "smime.p7m";
    }
    else {
      iVar7 = OPENSSL_sk_num(mdalgs);
      if (iVar7 < 0) {
        param2_00 = "certs-only";
        pcVar13 = "smime.p7m";
      }
      else {
        param2_00 = "signed-data";
        pcVar13 = "smime.p7m";
      }
    }
  }
  else {
    if (ctype_nid != 0x312) {
      BIO_printf(bio,"MIME-Version: 1.0%s",param2);
      BIO_printf(bio,"Content-Disposition: attachment;");
      BIO_printf(bio," filename=\"%s\"%s","smime.p7m",param2);
      pcVar13 = "smime.p7m";
      BIO_printf(bio,"Content-Type: %smime;",param2_01);
      goto LAB_0006ef30;
    }
    param2_00 = "compressed-data";
    pcVar13 = "smime.p7z";
  }
  BIO_printf(bio,"MIME-Version: 1.0%s",param2);
  BIO_printf(bio,"Content-Disposition: attachment;");
  BIO_printf(bio," filename=\"%s\"%s",pcVar13,param2);
  BIO_printf(bio,"Content-Type: %smime;",param2_01);
  BIO_printf(bio," smime-type=%s;",param2_00);
LAB_0006ef30:
  BIO_printf(bio," name=\"%s\"%s",pcVar13,param2);
  BIO_printf(bio,"Content-Transfer-Encoding: base64%s%s",param2,param2);
  pBVar4 = BIO_f_base64();
  pBVar5 = BIO_new(pBVar4);
  if (pBVar5 == (BIO *)0x0) {
    ERR_put_error(0xd,0xd2,0x41,"crypto/asn1/asn_mime.c",0x69);
    return 0;
  }
  pBVar6 = BIO_push(pBVar5,bio);
  iVar7 = i2d_ASN1_bio_stream(pBVar6,val,data,flags,it);
  BIO_ctrl(pBVar6,0xb,0,(void *)0x0);
  BIO_pop(pBVar6);
  BIO_free(pBVar5);
  if (iVar7 == 0) {
    return 0;
  }
  BIO_printf(bio,"%s",param2);
  return 1;
}
