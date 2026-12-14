// 功能：实现 OCSP_request_verify：检查条件或比较数据并返回判断结果；调用 X509_STORE_CTX_new、ERR_put_error、X509_find_by_subject、X509_get0_pubkey、ASN1_item_verify，使用字符串 "crypto/ocsp/ocsp_vfy.c"，并访问全局量 LAB_00124a84，根据条件分支处理。
// 名称：OCSP_request_verify
// 地址：0x124a40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_request_verify(OCSP_REQUEST *req,stack_st_X509 *certs,X509_STORE *store,ulong flags)

{
  X509_STORE_CTX *ctx;
  X509 *x509;
  int iVar1;
  EVP_PKEY *pkey;
  char *pcVar2;
  OCSP_SIGNATURE *pOVar3;
  stack_st_X509 *chain;
  X509_NAME *name;

  ctx = X509_STORE_CTX_new();
  if (ctx == (X509_STORE_CTX *)0x0) {
    ERR_put_error(0x27,0x74,0x41,"crypto/ocsp/ocsp_vfy.c",0x15d);
  }
  else if (req[2].tbsRequest == (OCSP_REQINFO *)0x0) {
    ERR_put_error(0x27,0x74,0x80,"crypto/ocsp/ocsp_vfy.c",0x162);
  }
  else {
    pOVar3 = req->optionalSignature;
    if ((pOVar3 == (OCSP_SIGNATURE *)0x0) || (pOVar3->signatureAlgorithm != (X509_ALGOR *)0x4)) {
      ERR_put_error(0x27,0x74,0x81,"crypto/ocsp/ocsp_vfy.c",0x167);
    }
    else {
      name = (X509_NAME *)pOVar3->signature;
      if (((int)(flags << 0x1e) < 0) ||
         (x509 = X509_find_by_subject((stack_st_X509 *)(req[2].tbsRequest)->requestExtensions,name),
         x509 == (X509 *)0x0)) {
        x509 = X509_find_by_subject(certs,name);
        if (x509 == (X509 *)0x0) {
          ERR_put_error(0x27,0x74,0x76,"crypto/ocsp/ocsp_vfy.c",0x16e);
          goto LAB_00124a84;
        }
        if ((int)(flags << 0x16) < 0) {
          flags = flags | 0x10;
        }
      }
      if ((flags & 4) == 0) {
        pkey = (EVP_PKEY *)X509_get0_pubkey(x509);
        iVar1 = ASN1_item_verify((ASN1_ITEM *)OCSP_REQINFO_it,(X509_ALGOR *)req[2].tbsRequest,
                                 (ASN1_BIT_STRING *)(req[2].tbsRequest)->requestList,req,pkey);
        if (iVar1 < 1) {
          ERR_put_error(0x27,0x74,0x75,"crypto/ocsp/ocsp_vfy.c",0x179);
          goto LAB_00124a84;
        }
      }
      if ((flags & 0x10) != 0) {
LAB_00124af6:
        X509_STORE_CTX_free(ctx);
        return 1;
      }
      if ((int)(flags << 0x1c) < 0) {
        chain = (stack_st_X509 *)0x0;
      }
      else {
        chain = (stack_st_X509 *)(req[2].tbsRequest)->requestExtensions;
      }
      iVar1 = X509_STORE_CTX_init(ctx,store,x509,chain);
      if (iVar1 == 0) {
        ERR_put_error(0x27,0x74,0xb,"crypto/ocsp/ocsp_vfy.c",0x185);
      }
      else {
        X509_STORE_CTX_set_purpose(ctx,8);
        X509_STORE_CTX_set_trust(ctx,7);
        iVar1 = X509_verify_cert(ctx);
        if (0 < iVar1) goto LAB_00124af6;
        iVar1 = X509_STORE_CTX_get_error(ctx);
        ERR_put_error(0x27,0x74,0x65,"crypto/ocsp/ocsp_vfy.c",0x18e);
        pcVar2 = X509_verify_cert_error_string(iVar1);
        ERR_add_error_data(2,"Verify error:",pcVar2);
      }
    }
  }
LAB_00124a84:
  X509_STORE_CTX_free(ctx);
  return 0;
}
