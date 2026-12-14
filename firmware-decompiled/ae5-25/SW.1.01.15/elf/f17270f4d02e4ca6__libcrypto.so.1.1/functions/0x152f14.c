// 功能：实现 TS_RESP_create_response：初始化、分配或创建对象并建立所需关联；调用 TS_RESP_new、ERR_put_error、d2i_TS_REQ_bio、TS_RESP_CTX_set_status_info、TS_RESP_CTX_add_failure_info，使用字符串 "crypto/ts/ts_rsp_sign.c"，并访问全局量 LAB_00152f56，根据条件分支处理。
// 名称：TS_RESP_create_response
// 地址：0x152f14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_RESP_create_response(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  EVP_MD *pEVar3;
  ASN1_TYPE *pAVar4;
  int *piVar5;
  ASN1_STRING *s;
  ASN1_STRING *pAVar6;
  undefined4 uVar7;
  PKCS7 *p7;
  PKCS7_SIGNER_INFO *p7si;
  EVP_MD *pEVar8;
  BIO *pBVar9;
  void *pvVar10;
  PKCS7 *p7_data;
  ASN1_OCTET_STRING *value;
  BIO *bio;
  GENERAL_NAME *a;
  X509_NAME *pXVar11;
  ASN1_INTEGER *a_00;
  BIO_METHOD *pBVar12;
  size_t sVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  ASN1_OBJECT *pAVar17;
  ASN1_STRING *pAVar18;
  char *pcVar19;
  BIO *pBVar20;
  char *pcVar21;
  undefined4 *puVar22;
  ASN1_OBJECT *a_01;
  ASN1_STRING *a_02;
  undefined4 *puVar23;
  uint uVar24;
  undefined4 uVar25;
  X509 *pXVar26;
  undefined4 local_78;
  long local_74;
  undefined4 local_70;
  char acStack_6c [24];
  void *local_54 [12];

  *(undefined8 *)(param_1 + 0x13) = 0;
  param_1[0x15] = 0;
  iVar1 = TS_RESP_new();
  param_1[0x14] = iVar1;
  if (iVar1 == 0) {
    ERR_put_error(0x2f,0x7a,0x41,"crypto/ts/ts_rsp_sign.c",0x183);
    goto LAB_00152f56;
  }
  iVar1 = d2i_TS_REQ_bio(param_2,0);
  param_1[0x13] = iVar1;
  if (iVar1 == 0) {
    pcVar19 = "Bad request format or system error.";
LAB_001530fc:
    TS_RESP_CTX_set_status_info(param_1,2,pcVar19);
    TS_RESP_CTX_add_failure_info(param_1,5);
    goto LAB_00152f56;
  }
  iVar1 = TS_RESP_CTX_set_status_info(param_1,0,0);
  if (iVar1 == 0) goto LAB_00152f56;
  iVar16 = param_1[0x13];
  iVar1 = TS_REQ_get_version(iVar16);
  if (iVar1 != 1) {
    TS_RESP_CTX_set_status_info(param_1,2,"Bad request version.");
    TS_RESP_CTX_add_failure_info(param_1,2);
    goto LAB_00152f56;
  }
  puVar22 = *(undefined4 **)(iVar16 + 4);
  puVar23 = (undefined4 *)*puVar22;
  iVar16 = OBJ_obj2nid((ASN1_OBJECT *)*puVar23);
  iVar1 = 0;
  do {
    iVar2 = OPENSSL_sk_num(param_1[7]);
    if (iVar2 <= iVar1) {
      pcVar19 = "Message digest algorithm is not supported.";
      goto LAB_001534c8;
    }
    iVar15 = iVar1 + 1;
    pEVar3 = (EVP_MD *)OPENSSL_sk_value(param_1[7],iVar1);
    iVar2 = EVP_MD_type(pEVar3);
    iVar1 = iVar15;
  } while ((iVar16 != iVar2) || (pEVar3 == (EVP_MD *)0x0));
  pAVar4 = (ASN1_TYPE *)puVar23[1];
  if ((pAVar4 != (ASN1_TYPE *)0x0) && (iVar1 = ASN1_TYPE_get(pAVar4), iVar1 != 5)) {
    pcVar19 = "Superfluous message digest parameter.";
LAB_001534c8:
    TS_RESP_CTX_set_status_info(param_1,2,pcVar19);
    TS_RESP_CTX_add_failure_info(param_1,0);
    goto LAB_00152f56;
  }
  iVar16 = *(int *)puVar22[1];
  iVar1 = EVP_MD_size(pEVar3);
  if (iVar16 != iVar1) {
    pcVar19 = "Bad message digest.";
    goto LAB_001530fc;
  }
  pAVar17 = (ASN1_OBJECT *)param_1[6];
  a_01 = *(ASN1_OBJECT **)(param_1[0x13] + 8);
  if (pAVar17 == (ASN1_OBJECT *)0x0) {
    ERR_put_error(0x2f,0x85,0x66,"crypto/ts/ts_rsp_sign.c",0x1fc);
    goto LAB_00152f56;
  }
  if (a_01 != (ASN1_OBJECT *)0x0) {
    iVar1 = OBJ_cmp(a_01,pAVar17);
    if (iVar1 == 0) {
      pAVar17 = (ASN1_OBJECT *)param_1[6];
      iVar1 = 0;
      if (pAVar17 != (ASN1_OBJECT *)0x0) goto LAB_00153058;
    }
    else {
      iVar1 = 0;
    }
    do {
      iVar16 = OPENSSL_sk_num(param_1[5]);
      if (iVar16 <= iVar1) {
        ERR_put_error(0x2f,0x85,0x7d,"crypto/ts/ts_rsp_sign.c",0x209);
        TS_RESP_CTX_set_status_info(param_1,2,"Requested policy is not supported.");
        TS_RESP_CTX_add_failure_info(param_1,0xf);
        goto LAB_00152f56;
      }
      iVar2 = iVar1 + 1;
      pAVar17 = (ASN1_OBJECT *)OPENSSL_sk_value(param_1[5],iVar1);
      iVar16 = OBJ_cmp(a_01,pAVar17);
      iVar1 = iVar2;
    } while ((iVar16 != 0) || (pAVar17 == (ASN1_OBJECT *)0x0));
  }
LAB_00153058:
  iVar1 = TS_TST_INFO_new();
  if (iVar1 == 0) {
    pAVar18 = (ASN1_STRING *)0x0;
    a_02 = (ASN1_STRING *)0x0;
    s = (ASN1_STRING *)0x0;
    pAVar6 = (ASN1_STRING *)0x0;
  }
  else {
    iVar16 = TS_TST_INFO_set_version(iVar1,1);
    if ((((iVar16 == 0) || (iVar16 = TS_TST_INFO_set_policy_id(iVar1,pAVar17), iVar16 == 0)) ||
        (iVar16 = TS_TST_INFO_set_msg_imprint(iVar1,*(undefined4 *)(param_1[0x13] + 4)), iVar16 == 0
        )) || (a_02 = (ASN1_STRING *)(*(code *)param_1[0xd])(param_1,param_1[0xe]),
              a_02 == (ASN1_STRING *)0x0)) {
      a_02 = (ASN1_STRING *)0x0;
      pAVar18 = (ASN1_STRING *)0x0;
      s = (ASN1_STRING *)0x0;
      pAVar6 = (ASN1_STRING *)0x0;
    }
    else {
      iVar16 = TS_TST_INFO_set_serial(iVar1,a_02);
      if ((iVar16 == 0) ||
         (iVar16 = (*(code *)param_1[0xf])(param_1,param_1[0x10],&local_78,&local_74), iVar16 == 0))
      {
        pAVar18 = (ASN1_STRING *)0x0;
        s = pAVar18;
        pAVar6 = pAVar18;
      }
      else {
        uVar24 = param_1[0xb];
        local_70 = local_78;
        if (uVar24 < 7) {
          piVar5 = (int *)OPENSSL_gmtime(&local_70,local_54);
          if (piVar5 != (int *)0x0) {
            iVar16 = BIO_snprintf(acStack_6c,0x17,"%04d%02d%02d%02d%02d%02d",piVar5[5] + 0x76c,
                                  piVar5[4] + 1,piVar5[3],piVar5[2],piVar5[1],*piVar5);
            pcVar19 = acStack_6c + iVar16;
            if (uVar24 != 0) {
              BIO_snprintf(pcVar19,uVar24 + 2,".%06ld",local_74);
              sVar13 = strlen(pcVar19);
              pcVar19 = pcVar19 + sVar13;
              do {
                pcVar21 = pcVar19;
                pcVar19 = pcVar21 + -1;
              } while (*pcVar19 == '0');
              if (*pcVar19 != '.') {
                pcVar19 = pcVar21;
              }
            }
            *pcVar19 = 'Z';
            pcVar19[1] = '\0';
            s = ASN1_GENERALIZEDTIME_new();
            if (s != (ASN1_GENERALIZEDTIME *)0x0) {
              iVar16 = ASN1_GENERALIZEDTIME_set_string(s,acStack_6c);
              if (iVar16 != 0) {
                iVar16 = TS_TST_INFO_set_time(iVar1,s);
                pAVar18 = (ASN1_STRING *)0x0;
                if (iVar16 == 0) {
LAB_001537d4:
                  pAVar6 = pAVar18;
                }
                else {
                  if (((param_1[8] == 0) && (param_1[9] == 0)) && (param_1[10] == 0)) {
                    pAVar6 = (ASN1_STRING *)0x0;
                  }
                  else {
                    pAVar6 = (ASN1_STRING *)TS_ACCURACY_new();
                    pAVar18 = pAVar6;
                    if (pAVar6 == (ASN1_STRING *)0x0) goto LAB_001537d4;
                    if (param_1[8] != 0) {
                      iVar16 = TS_ACCURACY_set_seconds();
                      pAVar18 = (ASN1_STRING *)0x0;
                      if (iVar16 == 0) goto LAB_00153076;
                    }
                    if (param_1[9] != 0) {
                      iVar16 = TS_ACCURACY_set_millis(pAVar6);
                      pAVar18 = (ASN1_STRING *)0x0;
                      if (iVar16 == 0) goto LAB_00153076;
                    }
                    if (param_1[10] != 0) {
                      iVar16 = TS_ACCURACY_set_micros(pAVar6);
                      pAVar18 = (ASN1_STRING *)0x0;
                      if (iVar16 == 0) goto LAB_00153076;
                      if (pAVar6 == (ASN1_STRING *)0x0) goto LAB_00153248;
                    }
                    iVar16 = TS_TST_INFO_set_accuracy(iVar1,pAVar6);
                    if (iVar16 == 0) {
                      pAVar18 = (ASN1_STRING *)0x0;
                      goto LAB_00153076;
                    }
                  }
LAB_00153248:
                  if (((int)(param_1[0xc] << 0x1e) < 0) &&
                     (iVar16 = TS_TST_INFO_set_ordering(iVar1,1), iVar16 == 0)) {
                    pAVar18 = (ASN1_STRING *)0x0;
                  }
                  else {
                    if (*(int *)(param_1[0x13] + 0xc) != 0) {
                      iVar16 = TS_TST_INFO_set_nonce(iVar1);
                      pAVar18 = (ASN1_STRING *)0x0;
                      if (iVar16 == 0) goto LAB_00153076;
                    }
                    if ((param_1[0xc] & 1) == 0) {
                      pAVar18 = (ASN1_STRING *)0x0;
LAB_00153270:
                      GENERAL_NAME_free((GENERAL_NAME *)pAVar18);
                      TS_ACCURACY_free(pAVar6);
                      ASN1_GENERALIZEDTIME_free(s);
                      ASN1_INTEGER_free(a_02);
                      param_1[0x15] = iVar1;
                      uVar14 = *(undefined4 *)(param_1[0x13] + 0x14);
                      iVar1 = 0;
LAB_00153290:
                      iVar16 = OPENSSL_sk_num(uVar14);
                      if (iVar1 < iVar16) goto code_r0x001532a4;
                      iVar1 = X509_check_private_key((X509 *)*param_1,(EVP_PKEY *)param_1[1]);
                      if (iVar1 == 0) {
                        ERR_put_error(0x2f,0x88,0x78,"crypto/ts/ts_rsp_sign.c",0x285);
                        p7 = (PKCS7 *)0x0;
                        pBVar20 = (BIO *)0x0;
                        pBVar9 = (BIO *)0x0;
                        bio = (BIO *)0x0;
                        goto LAB_00153516;
                      }
                      p7 = PKCS7_new();
                      if (p7 == (PKCS7 *)0x0) {
                        ERR_put_error(0x2f,0x88,0x41,"crypto/ts/ts_rsp_sign.c",0x28a);
                        pBVar20 = (BIO *)0x0;
                        pBVar9 = (BIO *)0x0;
                        bio = (BIO *)0x0;
                        goto LAB_00153516;
                      }
                      iVar1 = PKCS7_set_type(p7,0x16);
                      if ((iVar1 == 0) ||
                         (iVar1 = ASN1_INTEGER_set(((p7->d).sign)->version,3), iVar1 == 0)) {
                        pBVar20 = (BIO *)0x0;
                        pBVar9 = pBVar20;
                        bio = pBVar20;
                        goto LAB_00153516;
                      }
                      if (*(int *)(param_1[0x13] + 0x10) != 0) {
                        PKCS7_add_certificate(p7,(X509 *)*param_1);
                        iVar16 = param_1[4];
                        iVar1 = 0;
                        if (iVar16 != 0) {
                          while( true ) {
                            iVar16 = OPENSSL_sk_num(iVar16);
                            if (iVar16 <= iVar1) break;
                            pXVar26 = (X509 *)OPENSSL_sk_value(param_1[4],iVar1);
                            PKCS7_add_certificate(p7,pXVar26);
                            iVar16 = param_1[4];
                            iVar1 = iVar1 + 1;
                          }
                        }
                      }
                      p7si = PKCS7_add_signature(p7,(X509 *)*param_1,(EVP_PKEY *)param_1[1],
                                                 (EVP_MD *)param_1[2]);
                      if (p7si == (PKCS7_SIGNER_INFO *)0x0) {
                        ERR_put_error(0x2f,0x88,0x76,"crypto/ts/ts_rsp_sign.c",0x29e);
                        pBVar20 = (BIO *)0x0;
                        pBVar9 = (BIO *)0x0;
                        bio = (BIO *)0x0;
                      }
                      else {
                        pAVar17 = OBJ_nid2obj(0xcf);
                        iVar1 = PKCS7_add_signed_attribute(p7si,0x32,6,pAVar17);
                        if (iVar1 == 0) {
                          ERR_put_error(0x2f,0x88,0x77,"crypto/ts/ts_rsp_sign.c",0x2a5);
                          pBVar20 = (BIO *)0x0;
                          pBVar9 = (BIO *)0x0;
                          bio = (BIO *)0x0;
                        }
                        else {
                          pEVar3 = (EVP_MD *)param_1[3];
                          uVar14 = 0;
                          if ((param_1[0xc] & 4) != 0) {
                            uVar14 = param_1[4];
                          }
                          if ((pEVar3 == (EVP_MD *)0x0) || (pEVar8 = EVP_sha1(), pEVar3 == pEVar8))
                          {
                            pXVar26 = (X509 *)*param_1;
                            pBVar20 = (BIO *)ESS_SIGNING_CERT_new();
                            if (pBVar20 != (BIO *)0x0) {
                              if (pBVar20->method == (BIO_METHOD *)0x0) {
                                pBVar12 = (BIO_METHOD *)OPENSSL_sk_new_null();
                                pBVar20->method = pBVar12;
                                if (pBVar12 == (BIO_METHOD *)0x0) goto LAB_001536e0;
                              }
                              X509_check_purpose(pXVar26,-1,0);
                              puVar22 = (undefined4 *)ESS_CERT_ID_new();
                              if (puVar22 != (undefined4 *)0x0) {
                                pEVar3 = EVP_sha1();
                                X509_digest(pXVar26,pEVar3,(uchar *)local_54,(uint *)0x0);
                                iVar1 = ASN1_OCTET_STRING_set((ASN1_STRING *)*puVar22,local_54,0x14)
                                ;
                                if (iVar1 == 0) goto LAB_001537e6;
                                iVar1 = OPENSSL_sk_push(pBVar20->method,puVar22);
                                if (iVar1 == 0) goto LAB_001536e0;
                                iVar1 = 0;
                                do {
                                  iVar16 = OPENSSL_sk_num(uVar14);
                                  if (iVar16 <= iVar1) {
                                    iVar1 = i2d_ESS_SIGNING_CERT(pBVar20,0);
                                    pvVar10 = CRYPTO_malloc(iVar1,"crypto/ts/ts_rsp_sign.c",0x347);
                                    if (pvVar10 == (void *)0x0) {
                                      ERR_put_error(0x2f,0x70,0x41,"crypto/ts/ts_rsp_sign.c",0x348);
                                      pAVar18 = (ASN1_STRING *)0x0;
LAB_00153870:
                                      ASN1_STRING_free(pAVar18);
                                      CRYPTO_free(pvVar10);
                                    }
                                    else {
                                      local_54[0] = pvVar10;
                                      i2d_ESS_SIGNING_CERT(pBVar20,local_54);
                                      pAVar18 = ASN1_STRING_new();
                                      if ((pAVar18 == (ASN1_STRING *)0x0) ||
                                         (iVar1 = ASN1_STRING_set(pAVar18,pvVar10,iVar1), iVar1 == 0
                                         )) {
                                        ERR_put_error(0x2f,0x70,0x41,"crypto/ts/ts_rsp_sign.c",0x34e
                                                     );
                                        goto LAB_00153870;
                                      }
                                      CRYPTO_free(pvVar10);
                                      iVar1 = PKCS7_add_signed_attribute(p7si,0xdf,0x10,pAVar18);
                                      if (iVar1 != 0) {
                                        pBVar9 = (BIO *)0x0;
                                        goto LAB_00153426;
                                      }
                                    }
                                    ERR_put_error(0x2f,0x88,0x74,"crypto/ts/ts_rsp_sign.c",0x2b0);
                                    pBVar9 = (BIO *)0x0;
                                    bio = (BIO *)0x0;
                                    goto LAB_00153516;
                                  }
                                  pXVar26 = (X509 *)OPENSSL_sk_value(uVar14,iVar1);
                                  X509_check_purpose(pXVar26,-1,0);
                                  puVar22 = (undefined4 *)ESS_CERT_ID_new();
                                  if (puVar22 == (undefined4 *)0x0) {
                                    a = (GENERAL_NAME *)0x0;
LAB_001536c0:
                                    GENERAL_NAME_free(a);
                                    ESS_CERT_ID_free(puVar22);
                                    goto LAB_001536d4;
                                  }
                                  pEVar3 = EVP_sha1();
                                  X509_digest(pXVar26,pEVar3,(uchar *)local_54,(uint *)0x0);
                                  iVar16 = ASN1_OCTET_STRING_set
                                                     ((ASN1_STRING *)*puVar22,local_54,0x14);
                                  if (iVar16 == 0) {
                                    a = (GENERAL_NAME *)0x0;
                                    goto LAB_001536c0;
                                  }
                                  if (puVar22[1] == 0) {
                                    iVar16 = ESS_ISSUER_SERIAL_new();
                                    puVar22[1] = iVar16;
                                    a = (GENERAL_NAME *)0x0;
                                    if (iVar16 == 0) goto LAB_001536c0;
                                  }
                                  a = GENERAL_NAME_new();
                                  if (a == (GENERAL_NAME *)0x0) goto LAB_001536c0;
                                  a->type = 4;
                                  pXVar11 = X509_get_issuer_name(pXVar26);
                                  pXVar11 = X509_NAME_dup(pXVar11);
                                  (a->d).directoryName = pXVar11;
                                  if ((pXVar11 == (X509_NAME *)0x0) ||
                                     (iVar16 = OPENSSL_sk_push(*(undefined4 *)puVar22[1],a),
                                     iVar16 == 0)) goto LAB_001536c0;
                                  ASN1_INTEGER_free(*(ASN1_STRING **)(puVar22[1] + 4));
                                  a_00 = X509_get_serialNumber(pXVar26);
                                  iVar16 = puVar22[1];
                                  pAVar18 = ASN1_INTEGER_dup(a_00);
                                  *(ASN1_STRING **)(iVar16 + 4) = pAVar18;
                                  a = (GENERAL_NAME *)0x0;
                                  if (pAVar18 == (ASN1_STRING *)0x0) goto LAB_001536c0;
                                  iVar16 = OPENSSL_sk_push(pBVar20->method,puVar22);
                                  if (iVar16 == 0) goto LAB_001536e0;
                                  iVar1 = iVar1 + 1;
                                } while( true );
                              }
LAB_001537e6:
                              GENERAL_NAME_free((GENERAL_NAME *)0x0);
                              ESS_CERT_ID_free(puVar22);
LAB_001536d4:
                              ERR_put_error(0x2f,0x71,0x41,"crypto/ts/ts_rsp_sign.c",0x321);
                            }
LAB_001536e0:
                            ESS_SIGNING_CERT_free(pBVar20);
                            ERR_put_error(0x2f,0x72,0x41,"crypto/ts/ts_rsp_sign.c",0x2f8);
                            pBVar20 = (BIO *)0x0;
                            pBVar9 = (BIO *)0x0;
                            bio = (BIO *)0x0;
                          }
                          else {
                            uVar25 = param_1[3];
                            uVar7 = *param_1;
                            pBVar9 = (BIO *)ESS_SIGNING_CERT_V2_new();
                            if ((pBVar9 == (BIO *)0x0) ||
                               (iVar1 = FUN_001528f4(uVar25,uVar7,0), iVar1 == 0)) {
LAB_00153772:
                              iVar1 = 0;
                            }
                            else {
                              iVar2 = OPENSSL_sk_push(pBVar9->method,iVar1);
                              iVar16 = 0;
                              while (iVar2 != 0) {
                                iVar1 = OPENSSL_sk_num(uVar14);
                                if (iVar1 <= iVar16) {
                                  iVar1 = i2d_ESS_SIGNING_CERT_V2(pBVar9,0);
                                  pvVar10 = CRYPTO_malloc(iVar1,"crypto/ts/ts_rsp_sign.c",0x3c2);
                                  if (pvVar10 == (void *)0x0) {
                                    ERR_put_error(0x2f,0x93,0x41,"crypto/ts/ts_rsp_sign.c",0x3c3);
                                    pAVar18 = (ASN1_STRING *)0x0;
LAB_001538c6:
                                    ASN1_STRING_free(pAVar18);
                                    CRYPTO_free(pvVar10);
                                  }
                                  else {
                                    local_54[0] = pvVar10;
                                    i2d_ESS_SIGNING_CERT_V2(pBVar9,local_54);
                                    pAVar18 = ASN1_STRING_new();
                                    if ((pAVar18 == (ASN1_STRING *)0x0) ||
                                       (iVar1 = ASN1_STRING_set(pAVar18,pvVar10,iVar1), iVar1 == 0))
                                    {
                                      ERR_put_error(0x2f,0x93,0x41,"crypto/ts/ts_rsp_sign.c",0x3ca);
                                      goto LAB_001538c6;
                                    }
                                    CRYPTO_free(pvVar10);
                                    iVar1 = PKCS7_add_signed_attribute(p7si,0x43e,0x10,pAVar18);
                                    if (iVar1 != 0) {
                                      pBVar20 = (BIO *)0x0;
LAB_00153426:
                                      p7_data = PKCS7_new();
                                      if (p7_data != (PKCS7 *)0x0) {
                                        pAVar4 = ASN1_TYPE_new();
                                        (p7_data->d).other = pAVar4;
                                        if (pAVar4 != (ASN1_TYPE *)0x0) {
                                          pAVar17 = OBJ_nid2obj(0xcf);
                                          p7_data->type = pAVar17;
                                          value = ASN1_OCTET_STRING_new();
                                          if (value != (ASN1_OCTET_STRING *)0x0) {
                                            ASN1_TYPE_set((p7_data->d).other,4,value);
                                            iVar1 = PKCS7_set_content(p7,p7_data);
                                            if (iVar1 != 0) {
                                              bio = PKCS7_dataInit(p7,(BIO *)0x0);
                                              if (bio == (BIO *)0x0) {
                                                ERR_put_error(0x2f,0x88,0x41,
                                                              "crypto/ts/ts_rsp_sign.c",0x2c2);
                                              }
                                              else {
                                                iVar1 = i2d_TS_TST_INFO_bio(bio,param_1[0x15]);
                                                if (iVar1 == 0) {
                                                  iVar1 = 0x2c6;
                                                }
                                                else {
                                                  iVar1 = PKCS7_dataFinal(p7,bio);
                                                  if (iVar1 != 0) {
                                                    TS_RESP_set_tst_info
                                                              (param_1[0x14],p7,param_1[0x15]);
                                                    param_1[0x15] = 0;
                                                    BIO_free_all(bio);
                                                    ESS_SIGNING_CERT_V2_free(pBVar9);
                                                    ESS_SIGNING_CERT_free(pBVar20);
                                                    PKCS7_free((PKCS7 *)0x0);
                                                    uVar14 = param_1[0x14];
                                                    goto LAB_00152f88;
                                                  }
                                                  iVar1 = 0x2ca;
                                                }
                                                ERR_put_error(0x2f,0x88,0x7c,
                                                              "crypto/ts/ts_rsp_sign.c",iVar1);
                                              }
                                              goto LAB_00153516;
                                            }
                                          }
                                        }
                                      }
                                      ASN1_OCTET_STRING_free((ASN1_STRING *)0x0);
                                      PKCS7_free(p7_data);
                                      bio = (BIO *)0x0;
                                      goto LAB_00153516;
                                    }
                                  }
                                  ERR_put_error(0x2f,0x88,0x8b,"crypto/ts/ts_rsp_sign.c",0x2ba);
                                  pBVar20 = (BIO *)0x0;
                                  bio = (BIO *)0x0;
                                  goto LAB_00153516;
                                }
                                uVar7 = OPENSSL_sk_value(uVar14,iVar16);
                                iVar1 = FUN_001528f4(uVar25,uVar7,1);
                                if (iVar1 == 0) goto LAB_00153772;
                                iVar2 = OPENSSL_sk_push(pBVar9->method,iVar1);
                                iVar16 = iVar16 + 1;
                              }
                            }
                            ESS_SIGNING_CERT_V2_free(pBVar9);
                            ESS_CERT_ID_V2_free(iVar1);
                            ERR_put_error(0x2f,0x9d,0x41,"crypto/ts/ts_rsp_sign.c",0x37b);
                            pBVar20 = (BIO *)0x0;
                            pBVar9 = (BIO *)0x0;
                            bio = (BIO *)0x0;
                          }
                        }
                      }
LAB_00153516:
                      TS_RESP_CTX_set_status_info_cond
                                (param_1,2,"Error during signature generation.");
                      BIO_free_all(bio);
                      ESS_SIGNING_CERT_V2_free(pBVar9);
                      ESS_SIGNING_CERT_free(pBVar20);
                      PKCS7_free(p7);
                      goto LAB_00152f56;
                    }
                    pAVar18 = (ASN1_STRING *)GENERAL_NAME_new();
                    if (pAVar18 != (ASN1_STRING *)0x0) {
                      pAVar18->length = 4;
                      pXVar11 = X509_get_subject_name((X509 *)*param_1);
                      pXVar11 = X509_NAME_dup(pXVar11);
                      ((_union_851 *)&pAVar18->type)->directoryName = pXVar11;
                      if ((pXVar11 != (X509_NAME *)0x0) &&
                         (iVar16 = TS_TST_INFO_set_tsa(iVar1,pAVar18), iVar16 != 0))
                      goto LAB_00153270;
                    }
                  }
                }
                goto LAB_00153076;
              }
              ASN1_GENERALIZEDTIME_free(s);
            }
          }
        }
        ERR_put_error(0x2f,0x86,0x73,"crypto/ts/ts_rsp_sign.c",0x419);
        pAVar18 = (ASN1_STRING *)0x0;
        s = (ASN1_STRING *)0x0;
        pAVar6 = (ASN1_STRING *)0x0;
      }
    }
  }
LAB_00153076:
  TS_TST_INFO_free(iVar1);
  ERR_put_error(0x2f,0x7b,0x7b,"crypto/ts/ts_rsp_sign.c",0x255);
  TS_RESP_CTX_set_status_info_cond(param_1,2,"Error during TSTInfo generation.");
  GENERAL_NAME_free((GENERAL_NAME *)pAVar18);
  TS_ACCURACY_free(pAVar6);
  ASN1_GENERALIZEDTIME_free(s);
  ASN1_INTEGER_free(a_02);
  param_1[0x15] = 0;
LAB_00152f56:
  ERR_put_error(0x2f,0x7a,0x79,"crypto/ts/ts_rsp_sign.c",0x19c);
  uVar14 = 0;
  if (param_1[0x14] != 0) {
    iVar1 = TS_RESP_CTX_set_status_info_cond(param_1,2,"Error during response generation.");
    if (iVar1 == 0) {
      TS_RESP_free(param_1[0x14]);
      uVar14 = 0;
    }
    else {
      uVar14 = param_1[0x14];
    }
  }
LAB_00152f88:
  param_1[0x14] = 0;
  TS_REQ_free(param_1[0x13]);
  param_1[0x13] = 0;
  TS_RESP_free(param_1[0x14]);
  param_1[0x14] = 0;
  TS_TST_INFO_free(param_1[0x15]);
  param_1[0x15] = 0;
  return uVar14;
code_r0x001532a4:
  uVar7 = OPENSSL_sk_value(uVar14,iVar1);
  iVar16 = (*(code *)param_1[0x11])(param_1,uVar7,0);
  iVar1 = iVar1 + 1;
  if (iVar16 == 0) goto LAB_00152f56;
  goto LAB_00153290;
}
