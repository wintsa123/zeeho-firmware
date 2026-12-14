// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_get_peer_cert_chain、OPENSSL_sk_num、FUN_00056a5c、BIO_s_mem、BIO_new，使用字符串 "Subject"，并访问全局量 DAT_0005d9d0，根据条件分支处理。
// 名称：FUN_00054258
// 地址：0x54258
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00054258(undefined4 param_1,SSL *param_2)

{
  byte *pbVar1;
  stack_st_X509 *psVar2;
  int iVar3;
  int iVar4;
  BIO_METHOD *pBVar5;
  BIO *out;
  X509 *a;
  X509_NAME *pXVar6;
  long lVar7;
  undefined4 uVar8;
  ASN1_INTEGER *pAVar9;
  X509_PUBKEY *pub;
  int iVar10;
  X509_EXTENSION *ex;
  BIO *out_00;
  ASN1_OBJECT *a_00;
  ASN1_OCTET_STRING *v;
  ASN1_TIME *pAVar11;
  EVP_PKEY *pkey;
  int iVar12;
  undefined *puVar13;
  char *pcVar14;
  undefined4 local_bc;
  int *local_b8;
  undefined4 *local_b4;
  ASN1_OBJECT *local_b0;
  BIGNUM *local_ac;
  undefined4 local_a8 [33];

  psVar2 = SSL_get_peer_cert_chain(param_2);
  if (psVar2 != (stack_st_X509 *)0x0) {
    iVar3 = OPENSSL_sk_num();
    iVar4 = FUN_00056a5c(param_1,iVar3);
    if (iVar4 != 0) {
      return iVar4;
    }
    pBVar5 = BIO_s_mem();
    out = BIO_new(pBVar5);
    if (out != (BIO *)0x0) {
      if (0 < iVar3) {
        iVar4 = 0;
        do {
          a = (X509 *)OPENSSL_sk_value(psVar2,iVar4);
          local_b8 = (int *)0x0;
          pXVar6 = X509_get_subject_name(a);
          X509_NAME_print_ex(out,pXVar6,0,0x82031f);
          lVar7 = BIO_ctrl(out,3,0,&local_bc);
          FUN_00056a98(param_1,iVar4,"Subject",local_bc,lVar7);
          BIO_ctrl(out,1,0,(void *)0x0);
          pXVar6 = X509_get_issuer_name(a);
          X509_NAME_print_ex(out,pXVar6,0,0x82031f);
          lVar7 = BIO_ctrl(out,3,0,&local_bc);
          FUN_00056a98(param_1,iVar4,"Issuer",local_bc,lVar7);
          BIO_ctrl(out,1,0,(void *)0x0);
          uVar8 = X509_get_version(a);
          BIO_printf(out,"%lx",uVar8);
          lVar7 = BIO_ctrl(out,3,0,&local_bc);
          FUN_00056a98(param_1,iVar4,"Version",local_bc,lVar7);
          BIO_ctrl(out,1,0,(void *)0x0);
          pAVar9 = X509_get_serialNumber(a);
          if (pAVar9->type == 0x102) {
            BIO_puts(out,"-");
          }
          if (0 < pAVar9->length) {
            iVar12 = 0;
            do {
              pbVar1 = pAVar9->data + iVar12;
              iVar12 = iVar12 + 1;
              BIO_printf(out,"%02x",(uint)*pbVar1);
            } while (iVar12 < pAVar9->length);
          }
          lVar7 = BIO_ctrl(out,3,0,&local_bc);
          FUN_00056a98(param_1,iVar4,"Serial Number",local_bc,lVar7);
          BIO_ctrl(out,1,0,(void *)0x0);
          local_b4 = (undefined4 *)0x0;
          local_b0 = (ASN1_OBJECT *)0x0;
          X509_get0_signature(&local_b8,&local_b4,a);
          if (local_b4 != (undefined4 *)0x0) {
            i2a_ASN1_OBJECT(out,(ASN1_OBJECT *)*local_b4);
            lVar7 = BIO_ctrl(out,3,0,&local_bc);
            FUN_00056a98(param_1,iVar4,"Signature Algorithm",local_bc,lVar7);
            BIO_ctrl(out,1,0,(void *)0x0);
          }
          pub = (X509_PUBKEY *)X509_get_X509_PUBKEY(a);
          if ((pub != (X509_PUBKEY *)0x0) &&
             (X509_PUBKEY_get0_param(&local_b0,(uchar **)0x0,(int *)0x0,(X509_ALGOR **)0x0,pub),
             local_b0 != (ASN1_OBJECT *)0x0)) {
            i2a_ASN1_OBJECT(out,local_b0);
            lVar7 = BIO_ctrl(out,3,0,&local_bc);
            FUN_00056a98(param_1,iVar4,"Public Key Algorithm",local_bc,lVar7);
            BIO_ctrl(out,1,0,(void *)0x0);
          }
          uVar8 = X509_get0_extensions(a);
          iVar12 = OPENSSL_sk_num();
          if (0 < iVar12) {
            iVar12 = 0;
            while( true ) {
              iVar10 = OPENSSL_sk_num(uVar8);
              if (iVar10 <= iVar12) break;
              ex = (X509_EXTENSION *)OPENSSL_sk_value(uVar8,iVar12);
              pBVar5 = BIO_s_mem();
              out_00 = BIO_new(pBVar5);
              if (out_00 == (BIO *)0x0) break;
              a_00 = X509_EXTENSION_get_object(ex);
              i2t_ASN1_OBJECT((char *)local_a8,0x80,a_00);
              iVar10 = X509V3_EXT_print(out_00,ex,0,0);
              if (iVar10 == 0) {
                v = X509_EXTENSION_get_data(ex);
                ASN1_STRING_print(out_00,v);
              }
              BIO_ctrl(out_00,0x73,0,&local_ac);
              FUN_00056a98(param_1,iVar4,local_a8,local_ac->top,local_ac->d);
              BIO_free(out_00);
              iVar12 = iVar12 + 1;
            }
          }
          pAVar11 = (ASN1_TIME *)X509_get0_notBefore(a);
          ASN1_TIME_print(out,pAVar11);
          lVar7 = BIO_ctrl(out,3,0,&local_bc);
          FUN_00056a98(param_1,iVar4,"Start date",local_bc,lVar7);
          BIO_ctrl(out,1,0,(void *)0x0);
          pAVar11 = (ASN1_TIME *)X509_get0_notAfter(a);
          ASN1_TIME_print(out,pAVar11);
          lVar7 = BIO_ctrl(out,3,0,&local_bc);
          FUN_00056a98(param_1,iVar4,"Expire date",local_bc,lVar7);
          BIO_ctrl(out,1,0,(void *)0x0);
          pkey = X509_get_pubkey(a);
          if (pkey == (EVP_PKEY *)0x0) {
            FUN_00020e30(param_1,"   Unable to load public key");
          }
          else {
            iVar12 = EVP_PKEY_id(pkey);
            if (iVar12 == 0x1c) {
              uVar8 = EVP_PKEY_get0_DH(pkey);
              puVar13 = &DAT_0005d9d0;
              DH_get0_pqg(uVar8,&local_b4,&local_b0,&local_ac);
              DH_get0_key(uVar8,local_a8,0);
              FUN_0005220c(param_1,out,iVar4,&DAT_0005d9d0,"p",local_b4);
              FUN_0005220c(param_1,out,iVar4,&DAT_0005d9d0,&DAT_00062be0,local_b0);
              FUN_0005220c(param_1,out,iVar4,&DAT_0005d9d0,&DAT_0005cd38,local_ac);
              pcVar14 = "pub_key";
LAB_000546b8:
              FUN_0005220c(param_1,out,iVar4,puVar13,pcVar14,local_a8[0]);
            }
            else {
              if (iVar12 == 0x74) {
                uVar8 = EVP_PKEY_get0_DSA(pkey);
                puVar13 = &DAT_00062bdc;
                DSA_get0_pqg(uVar8,&local_b4,&local_b0,&local_ac);
                DSA_get0_key(uVar8,local_a8,0);
                FUN_0005220c(param_1,out,iVar4,&DAT_00062bdc,"p",local_b4);
                FUN_0005220c(param_1,out,iVar4,&DAT_00062bdc,&DAT_00062be0,local_b0);
                pcVar14 = "pub_key";
                FUN_0005220c(param_1,out,iVar4,&DAT_00062bdc,&DAT_0005cd38,local_ac);
                goto LAB_000546b8;
              }
              if (iVar12 == 6) {
                uVar8 = EVP_PKEY_get0_RSA(pkey);
                RSA_get0_key(uVar8,&local_ac,local_a8,0);
                iVar12 = BN_num_bits(local_ac);
                puVar13 = &DAT_00062bd8;
                BIO_printf(out,"%d",iVar12);
                lVar7 = BIO_ctrl(out,3,0,&local_bc);
                FUN_00056a98(param_1,iVar4,"RSA Public Key",local_bc,lVar7);
                BIO_ctrl(out,1,0,(void *)0x0);
                pcVar14 = "e";
                FUN_0005220c(param_1,out,iVar4,&DAT_00062bd8,"n",local_ac);
                goto LAB_000546b8;
              }
            }
            EVP_PKEY_free(pkey);
          }
          if (local_b8 != (int *)0x0) {
            if (0 < *local_b8) {
              iVar12 = 0;
              do {
                pbVar1 = (byte *)(local_b8[2] + iVar12);
                iVar12 = iVar12 + 1;
                BIO_printf(out,"%02x:",(uint)*pbVar1);
              } while (iVar12 < *local_b8);
            }
            lVar7 = BIO_ctrl(out,3,0,&local_bc);
            FUN_00056a98(param_1,iVar4,"Signature",local_bc,lVar7);
            BIO_ctrl(out,1,0,(void *)0x0);
          }
          PEM_write_bio_X509(out,a);
          lVar7 = BIO_ctrl(out,3,0,&local_bc);
          iVar12 = iVar4 + 1;
          FUN_00056a98(param_1,iVar4,&DAT_00062c00,local_bc,lVar7);
          BIO_ctrl(out,1,0,(void *)0x0);
          iVar4 = iVar12;
        } while (iVar12 != iVar3);
      }
      BIO_free(out);
      return 0;
    }
  }
  return 0x1b;
}
