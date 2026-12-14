// 功能：实现 PKCS12_parse：解析输入并执行相应处理流程；调用 ERR_put_error、PKCS12_verify_mac、OPENSSL_sk_new_null、PKCS12_unpack_authsafes、OPENSSL_sk_num，使用字符串 "crypto/pkcs12/p12_kiss.c"，并访问全局量 LAB_0012af16，根据条件分支处理。
// 名称：PKCS12_parse
// 地址：0x12adcc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS12_parse(PKCS12 *p12,char *pass,EVP_PKEY **pkey,X509 **cert,stack_st_X509 **ca)

{
  int iVar1;
  X509 *pXVar2;
  stack_st_PKCS7 *psVar3;
  int iVar4;
  PKCS7 *p7;
  stack_st_PKCS12_SAFEBAG *psVar5;
  undefined4 uVar6;
  int iVar7;
  stack_st_X509 *psVar8;
  stack_st_X509 **ppsVar9;
  X509 *x509;

  if (pkey != (EVP_PKEY **)0x0) {
    *pkey = (EVP_PKEY *)0x0;
  }
  if (cert != (X509 **)0x0) {
    *cert = (X509 *)0x0;
  }
  if (p12 == (PKCS12 *)0x0) {
    ERR_put_error(0x23,0x76,0x69,"crypto/pkcs12/p12_kiss.c",0x2e);
    return 0;
  }
  if ((pass == (char *)0x0) || (*pass == '\0')) {
    pass = (char *)0x0;
    iVar1 = PKCS12_verify_mac(p12,(char *)0x0,0);
    if (iVar1 == 0) {
      pass = "";
      iVar1 = PKCS12_verify_mac(p12,"",0);
      if (iVar1 == 0) {
        iVar1 = 0x42;
        goto LAB_0012af16;
      }
    }
  }
  else {
    iVar1 = PKCS12_verify_mac(p12,pass,-1);
    if (iVar1 == 0) {
      iVar1 = 0x46;
LAB_0012af16:
      x509 = (X509 *)0x0;
      ERR_put_error(0x23,0x76,0x71,"crypto/pkcs12/p12_kiss.c",iVar1);
      pXVar2 = x509;
      goto LAB_0012aeca;
    }
  }
  pXVar2 = (X509 *)OPENSSL_sk_new_null();
  if (pXVar2 == (X509 *)0x0) {
    ERR_put_error(0x23,0x76,0x41,"crypto/pkcs12/p12_kiss.c",0x4e);
    x509 = (X509 *)0x0;
  }
  else {
    iVar1 = 0;
    psVar3 = PKCS12_unpack_authsafes(p12);
    if (psVar3 != (stack_st_PKCS7 *)0x0) {
      for (; iVar4 = OPENSSL_sk_num(psVar3), iVar1 < iVar4; iVar1 = iVar1 + 1) {
        p7 = (PKCS7 *)OPENSSL_sk_value(psVar3,iVar1);
        iVar4 = OBJ_obj2nid(p7->type);
        if (iVar4 == 0x15) {
          psVar5 = PKCS12_unpack_p7data(p7);
          if (psVar5 == (stack_st_PKCS12_SAFEBAG *)0x0) goto LAB_0012aeaa;
LAB_0012ae66:
          iVar4 = 0;
          while( true ) {
            iVar7 = OPENSSL_sk_num(psVar5);
            if (iVar7 <= iVar4) break;
            uVar6 = OPENSSL_sk_value(psVar5,iVar4);
            iVar7 = FUN_0012ac90(uVar6,pass,pkey,pXVar2);
            iVar4 = iVar4 + 1;
            if (iVar7 == 0) {
              OPENSSL_sk_pop_free(psVar5,PKCS12_SAFEBAG_free + 1);
              goto LAB_0012aeaa;
            }
          }
          OPENSSL_sk_pop_free(psVar5,PKCS12_SAFEBAG_free + 1);
        }
        else if (iVar4 == 0x1a) {
          psVar5 = PKCS12_unpack_p7encdata(p7,pass,-1);
          if (psVar5 != (stack_st_PKCS12_SAFEBAG *)0x0) goto LAB_0012ae66;
LAB_0012aeaa:
          OPENSSL_sk_pop_free(psVar3,PKCS7_free + 1);
          goto LAB_0012aeb6;
        }
      }
      OPENSSL_sk_pop_free(psVar3,PKCS7_free + 1);
      x509 = (X509 *)OPENSSL_sk_pop(pXVar2);
      do {
        if (x509 == (X509 *)0x0) {
          OPENSSL_sk_pop_free(pXVar2,X509_free + 1);
          return 1;
        }
        ppsVar9 = ca;
        if (((pkey == (EVP_PKEY **)0x0) || (*pkey == (EVP_PKEY *)0x0 || cert == (X509 **)0x0)) ||
           (*cert != (X509 *)0x0)) {
          if (ca != (stack_st_X509 **)0x0) {
            ppsVar9 = (stack_st_X509 **)0x1;
          }
LAB_0012af76:
          if (ppsVar9 != (stack_st_X509 **)0x0) {
            psVar8 = *ca;
            if (psVar8 == (stack_st_X509 *)0x0) {
              psVar8 = (stack_st_X509 *)OPENSSL_sk_new_null();
              *ca = psVar8;
              if (psVar8 == (stack_st_X509 *)0x0) goto LAB_0012aeca;
            }
            iVar1 = OPENSSL_sk_push(psVar8,x509);
            if (iVar1 == 0) goto LAB_0012aeca;
            x509 = (X509 *)0x0;
          }
        }
        else {
          ERR_set_mark();
          iVar1 = X509_check_private_key(x509,*pkey);
          if (iVar1 == 0) {
            if (ca != (stack_st_X509 **)0x0) {
              ppsVar9 = (stack_st_X509 **)0x1;
            }
            ERR_pop_to_mark();
            goto LAB_0012af76;
          }
          *cert = x509;
          ERR_pop_to_mark();
          x509 = (X509 *)0x0;
        }
        X509_free(x509);
        x509 = (X509 *)OPENSSL_sk_pop(pXVar2);
      } while( true );
    }
LAB_0012aeb6:
    x509 = (X509 *)0x0;
    ERR_put_error(0x23,0x76,0x72,"crypto/pkcs12/p12_kiss.c",0x53);
  }
LAB_0012aeca:
  if (pkey != (EVP_PKEY **)0x0) {
    EVP_PKEY_free(*pkey);
    *pkey = (EVP_PKEY *)0x0;
  }
  if (cert != (X509 **)0x0) {
    X509_free(*cert);
    *cert = (X509 *)0x0;
  }
  X509_free(x509);
  OPENSSL_sk_pop_free(pXVar2,X509_free + 1);
  return 0;
}
