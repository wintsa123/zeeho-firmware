// 功能：实现 X509_to_X509_REQ：处理相关业务逻辑；调用 X509_REQ_new、ERR_put_error、CRYPTO_malloc、X509_get_subject_name、X509_REQ_set_subject_name，使用字符串 "x509_req.c"，根据条件分支处理，返回处理结果。
// 名称：X509_to_X509_REQ
// 地址：0x214200
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_REQ * X509_to_X509_REQ(X509 *x,EVP_PKEY *pkey,EVP_MD *md)

{
  X509_REQ *req;
  uchar *puVar1;
  X509_NAME *name;
  int iVar2;
  EVP_PKEY *pkey_00;
  ASN1_INTEGER *pAVar3;
  ASN1_INTEGER *pAVar4;
  X509_REQ_INFO *pXVar5;

  req = X509_REQ_new();
  if (req == (X509_REQ *)0x0) {
    ERR_put_error(0xb,0x7e,0x41,"x509_req.c",0x4f);
  }
  else {
    pXVar5 = req->req_info;
    pAVar4 = pXVar5->version;
    pAVar4->length = 1;
    puVar1 = CRYPTO_malloc(1,"x509_req.c",0x56);
    pAVar3 = pXVar5->version;
    pAVar4->data = puVar1;
    puVar1 = pAVar3->data;
    if (puVar1 != (uchar *)0x0) {
      *puVar1 = '\0';
      name = X509_get_subject_name(x);
      iVar2 = X509_REQ_set_subject_name(req,name);
      if ((iVar2 != 0) && (pkey_00 = X509_get_pubkey(x), pkey_00 != (EVP_PKEY *)0x0)) {
        iVar2 = X509_REQ_set_pubkey(req,pkey_00);
        EVP_PKEY_free(pkey_00);
        if ((iVar2 != 0) &&
           ((pkey == (EVP_PKEY *)0x0 || (iVar2 = X509_REQ_sign(req,pkey,md), iVar2 != 0)))) {
          return req;
        }
      }
    }
  }
  X509_REQ_free(req);
  return (X509_REQ *)0x0;
}
