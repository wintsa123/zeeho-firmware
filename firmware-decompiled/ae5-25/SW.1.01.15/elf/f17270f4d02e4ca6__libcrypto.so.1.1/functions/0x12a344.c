// 功能：实现 PKCS12_create：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、X509_check_private_key、EVP_sha1、X509_digest、PKCS12_add_cert，使用字符串 "crypto/pkcs12/p12_crt.c"，并访问全局量 LAB_0012a3a2，根据条件分支处理。
// 名称：PKCS12_create
// 地址：0x12a344
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12 * PKCS12_create(char *pass,char *name,EVP_PKEY *pkey,X509 *cert,stack_st_X509 *ca,int nid_key
                      ,int nid_cert,int iter,int mac_iter,int keytype)

{
  X509 *cert_00;
  int iVar1;
  int iVar2;
  PKCS12_SAFEBAG *pPVar3;
  X509_ATTRIBUTE *pXVar4;
  stack_st_X509_ATTRIBUTE *psVar5;
  PKCS12 *p12;
  EVP_MD *type;
  stack_st_PKCS7 *local_74;
  stack_st_PKCS12_SAFEBAG *local_70;
  uint local_6c;
  uchar auStack_68 [68];

  if (nid_cert == 0) {
    nid_cert = 0x95;
  }
  local_74 = (stack_st_PKCS7 *)0x0;
  local_70 = (stack_st_PKCS12_SAFEBAG *)0x0;
  if (nid_key == 0) {
    nid_key = 0x92;
  }
  local_6c = 0;
  if (iter == 0) {
    iter = 0x800;
  }
  if (mac_iter == 0) {
    mac_iter = 1;
  }
  if (pkey == (EVP_PKEY *)0x0 && cert == (X509 *)0x0) {
    if (ca == (stack_st_X509 *)0x0) {
      ERR_put_error(0x23,0x69,0x68,"crypto/pkcs12/p12_crt.c",0x3a);
      return (PKCS12 *)0x0;
    }
  }
  else {
    if (pkey == (EVP_PKEY *)0x0 || cert == (X509 *)0x0) {
      if (cert == (X509 *)0x0) goto LAB_0012a3a2;
    }
    else {
      iVar2 = X509_check_private_key(cert,pkey);
      if (iVar2 == 0) {
        return (PKCS12 *)0x0;
      }
      type = EVP_sha1();
      X509_digest(cert,type,auStack_68,&local_6c);
    }
    pPVar3 = PKCS12_add_cert(&local_70,cert);
    if (((name != (char *)0x0) &&
        (iVar2 = PKCS12_add_friendlyname_utf8(pPVar3,name,0xffffffff), iVar2 == 0)) ||
       ((local_6c != 0 && (iVar2 = PKCS12_add_localkeyid(pPVar3,auStack_68,local_6c), iVar2 == 0))))
    goto LAB_0012a546;
  }
LAB_0012a3a2:
  iVar2 = 0;
  do {
    iVar1 = OPENSSL_sk_num(ca);
    if (iVar1 <= iVar2) {
      if ((local_70 != (stack_st_PKCS12_SAFEBAG *)0x0) &&
         (iVar2 = PKCS12_add_safe(&local_74,local_70,nid_cert,iter,pass), iVar2 == 0)) break;
      OPENSSL_sk_pop_free(local_70,PKCS12_SAFEBAG_free + 1);
      local_70 = (stack_st_PKCS12_SAFEBAG *)0x0;
      if (pkey != (EVP_PKEY *)0x0) {
        pPVar3 = PKCS12_add_key(&local_70,pkey,keytype,iter,nid_key,pass);
        if (pPVar3 == (PKCS12_SAFEBAG *)0x0) break;
        iVar2 = EVP_PKEY_get_attr_by_NID(pkey,0x1a1,-1);
        if (-1 < iVar2) {
          pXVar4 = EVP_PKEY_get_attr(pkey,iVar2);
          psVar5 = X509at_add1_attr(&pPVar3->attrib,pXVar4);
          if (psVar5 == (stack_st_X509_ATTRIBUTE *)0x0) break;
        }
        iVar2 = EVP_PKEY_get_attr_by_NID(pkey,0x358,-1);
        if (-1 < iVar2) {
          pXVar4 = EVP_PKEY_get_attr(pkey,iVar2);
          psVar5 = X509at_add1_attr(&pPVar3->attrib,pXVar4);
          if (psVar5 == (stack_st_X509_ATTRIBUTE *)0x0) break;
        }
        if ((((name != (char *)0x0) &&
             (iVar2 = PKCS12_add_friendlyname_utf8(pPVar3,name,0xffffffff), iVar2 == 0)) ||
            ((local_6c != 0 &&
             (iVar2 = PKCS12_add_localkeyid(pPVar3,auStack_68,local_6c), iVar2 == 0)))) ||
           ((local_70 != (stack_st_PKCS12_SAFEBAG *)0x0 &&
            (iVar2 = PKCS12_add_safe(&local_74,local_70,-1,0,(char *)0x0), iVar2 == 0)))) break;
      }
      OPENSSL_sk_pop_free(local_70,PKCS12_SAFEBAG_free + 1);
      local_70 = (stack_st_PKCS12_SAFEBAG *)0x0;
      p12 = PKCS12_add_safes(local_74,0);
      if (p12 != (PKCS12 *)0x0) {
        OPENSSL_sk_pop_free(local_74,PKCS7_free + 1);
        local_74 = (stack_st_PKCS7 *)0x0;
        if (mac_iter == -1) {
          return p12;
        }
        iVar2 = PKCS12_set_mac(p12,pass,-1,(uchar *)0x0,0,mac_iter,(EVP_MD *)0x0);
        if (iVar2 != 0) {
          return p12;
        }
        goto LAB_0012a54e;
      }
      break;
    }
    cert_00 = (X509 *)OPENSSL_sk_value(ca,iVar2);
    pPVar3 = PKCS12_add_cert(&local_70,cert_00);
    iVar2 = iVar2 + 1;
  } while (pPVar3 != (PKCS12_SAFEBAG *)0x0);
LAB_0012a546:
  p12 = (PKCS12 *)0x0;
LAB_0012a54e:
  PKCS12_free(p12);
  OPENSSL_sk_pop_free(local_74,PKCS7_free + 1);
  OPENSSL_sk_pop_free(local_70,PKCS12_SAFEBAG_free + 1);
  return (PKCS12 *)0x0;
}
