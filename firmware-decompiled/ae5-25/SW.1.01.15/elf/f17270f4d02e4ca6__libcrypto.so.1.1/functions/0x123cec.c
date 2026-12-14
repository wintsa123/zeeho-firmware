// 功能：实现 OCSP_RESPONSE_print：输出日志或调试信息；调用 BIO_puts、ASN1_ENUMERATED_get、OCSP_response_status_str、BIO_printf、s，使用字符串 "OCSP Response Data: "，并访问全局量 LAB_00123f14，根据条件分支处理。
// 名称：OCSP_RESPONSE_print
// 地址：0x123cec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_RESPONSE_print(BIO *bp,OCSP_RESPONSE *o,ulong flags)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  OCSP_BASICRESP *a;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  ASN1_ENUMERATED *a_00;
  X509 *pXVar7;
  OCSP_RESPBYTES *pOVar8;
  long *plVar9;
  undefined4 *puVar10;

  pOVar8 = o->responseBytes;
  iVar1 = BIO_puts(bp,"OCSP Response Data:\n");
  if (0 < iVar1) {
    uVar2 = ASN1_ENUMERATED_get(o->responseStatus);
    pcVar3 = OCSP_response_status_str(uVar2);
    iVar1 = BIO_printf(bp,"    OCSP Response Status: %s (0x%lx)\n",pcVar3,uVar2);
    if (0 < iVar1) {
      if (pOVar8 == (OCSP_RESPBYTES *)0x0) {
        return 1;
      }
      iVar1 = BIO_puts(bp,"    Response Type: ");
      if ((0 < iVar1) && (iVar1 = i2a_ASN1_OBJECT(bp,pOVar8->responseType), 0 < iVar1)) {
        iVar1 = OBJ_obj2nid(pOVar8->responseType);
        if (iVar1 != 0x16d) {
          BIO_puts(bp," (unknown response type)\n");
          return 1;
        }
        a = OCSP_response_get1_basic(o);
        if (a != (OCSP_BASICRESP *)0x0) {
          uVar2 = ASN1_INTEGER_get((ASN1_INTEGER *)a->tbsResponseData);
          iVar1 = BIO_printf(bp,"\n    Version: %lu (0x%lx)\n",uVar2 + 1,uVar2);
          if ((0 < iVar1) && (iVar1 = BIO_puts(bp,"    Responder Id: "), 0 < iVar1)) {
            if (a->signatureAlgorithm == (X509_ALGOR *)0x0) {
              X509_NAME_print_ex(bp,(X509_NAME *)a->signature,0,0x82031f);
            }
            else if (a->signatureAlgorithm == (X509_ALGOR *)0x1) {
              i2a_ASN1_STRING(bp,a->signature,0);
            }
            iVar1 = BIO_printf(bp,"\n    Produced At: ");
            if (0 < iVar1) {
              iVar4 = ASN1_GENERALIZEDTIME_print(bp,(ASN1_GENERALIZEDTIME *)a->certs);
              iVar1 = 0;
              if (iVar4 == 0) goto LAB_00123f14;
              iVar1 = BIO_printf(bp,"\n    Responses:\n");
              if (0 < iVar1) {
                for (iVar4 = 0; iVar1 = OPENSSL_sk_num(a[1].tbsResponseData), iVar4 < iVar1;
                    iVar4 = iVar4 + 1) {
                  iVar1 = OPENSSL_sk_value(a[1].tbsResponseData,iVar4);
                  if (iVar1 != 0) {
                    puVar5 = (undefined4 *)OPENSSL_sk_value(a[1].tbsResponseData,iVar4);
                    iVar1 = FUN_001239ec(bp,*puVar5,4);
                    if (iVar1 < 1) goto LAB_00123f0a;
                    plVar9 = (long *)puVar5[1];
                    pcVar3 = OCSP_cert_status_str(*plVar9);
                    iVar1 = BIO_printf(bp,"    Cert Status: %s",pcVar3);
                    if (iVar1 < 1) goto LAB_00123f0a;
                    if (*plVar9 == 1) {
                      puVar10 = (undefined4 *)plVar9[1];
                      iVar1 = BIO_printf(bp,"\n    Revocation Time: ");
                      if (iVar1 < 1) goto LAB_00123f0a;
                      iVar6 = ASN1_GENERALIZEDTIME_print(bp,(ASN1_GENERALIZEDTIME *)*puVar10);
                      iVar1 = 0;
                      if (iVar6 == 0) goto LAB_00123f14;
                      a_00 = (ASN1_ENUMERATED *)puVar10[1];
                      if (a_00 != (ASN1_ENUMERATED *)0x0) {
                        uVar2 = ASN1_ENUMERATED_get(a_00);
                        pcVar3 = OCSP_crl_reason_str(uVar2);
                        iVar1 = BIO_printf(bp,"\n    Revocation Reason: %s (0x%lx)",pcVar3,uVar2);
                        if (iVar1 < 1) goto LAB_00123f0a;
                      }
                    }
                    iVar1 = BIO_printf(bp,"\n    This Update: ");
                    if (iVar1 < 1) goto LAB_00123f0a;
                    iVar6 = ASN1_GENERALIZEDTIME_print(bp,(ASN1_GENERALIZEDTIME *)puVar5[2]);
                    iVar1 = 0;
                    if (iVar6 == 0) goto LAB_00123f14;
                    if (puVar5[3] != 0) {
                      iVar1 = BIO_printf(bp,"\n    Next Update: ");
                      if (iVar1 < 1) goto LAB_00123f0a;
                      iVar6 = ASN1_GENERALIZEDTIME_print(bp,(ASN1_GENERALIZEDTIME *)puVar5[3]);
                      iVar1 = 0;
                      if (iVar6 == 0) goto LAB_00123f14;
                    }
                    iVar1 = BIO_write(bp,"\n",1);
                    if (iVar1 < 1) goto LAB_00123f0a;
                    iVar6 = X509V3_extensions_print
                                      (bp,"Response Single Extensions",
                                       (stack_st_X509_EXTENSION *)puVar5[4],flags,8);
                    iVar1 = 0;
                    if (iVar6 == 0) goto LAB_00123f14;
                    iVar1 = BIO_write(bp,"\n",1);
                    if (iVar1 < 1) goto LAB_00123f0a;
                  }
                }
                iVar4 = X509V3_extensions_print
                                  (bp,"Response Extensions",
                                   (stack_st_X509_EXTENSION *)a[1].signatureAlgorithm,flags,4);
                iVar1 = 0;
                if (iVar4 == 0) goto LAB_00123f14;
                iVar1 = X509_signature_print
                                  (bp,(X509_ALGOR *)&a[1].signature,
                                   (ASN1_STRING *)a[2].tbsResponseData);
                if (0 < iVar1) {
                  for (iVar1 = 0; iVar4 = OPENSSL_sk_num(a[2].signatureAlgorithm), iVar1 < iVar4;
                      iVar1 = iVar1 + 1) {
                    pXVar7 = (X509 *)OPENSSL_sk_value(a[2].signatureAlgorithm,iVar1);
                    X509_print(bp,pXVar7);
                    pXVar7 = (X509 *)OPENSSL_sk_value(a[2].signatureAlgorithm,iVar1);
                    PEM_write_bio_X509(bp,pXVar7);
                  }
                  iVar1 = 1;
                  goto LAB_00123f14;
                }
              }
            }
          }
LAB_00123f0a:
          iVar1 = 0;
          goto LAB_00123f14;
        }
      }
    }
  }
  a = (OCSP_BASICRESP *)0x0;
  iVar1 = 0;
LAB_00123f14:
  OCSP_BASICRESP_free(a);
  return iVar1;
}
