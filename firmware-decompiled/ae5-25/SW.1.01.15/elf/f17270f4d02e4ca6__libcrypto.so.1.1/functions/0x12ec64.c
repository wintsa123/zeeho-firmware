// 功能：功能未能确认；可见对 ERR_put_error、OBJ_obj2nid 的调用。
// 名称：PKCS7_get0_signers
// 地址：0x12ec64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509 * PKCS7_get0_signers(PKCS7 *p7,stack_st_X509 *certs,int flags)

{
  int iVar1;
  stack_st_PKCS7_SIGNER_INFO *psVar2;
  stack_st_X509 *psVar3;
  stack_st_X509 *psVar4;
  int iVar5;
  X509 *pXVar6;
  undefined4 *puVar7;

  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x7c,0x8f,"crypto/pkcs7/pk7_smime.c",0x17f);
  }
  else {
    iVar1 = OBJ_obj2nid(p7->type);
    if (iVar1 != 0x16) {
      ERR_put_error(0x21,0x7c,0x71,"crypto/pkcs7/pk7_smime.c",0x184);
      return (stack_st_X509 *)0x0;
    }
    psVar2 = PKCS7_get_signer_info(p7);
    iVar1 = OPENSSL_sk_num();
    if (iVar1 < 1) {
      ERR_put_error(0x21,0x7c,0x8e,"crypto/pkcs7/pk7_smime.c",0x18d);
    }
    else {
      psVar3 = (stack_st_X509 *)OPENSSL_sk_new_null();
      if (psVar3 != (stack_st_X509 *)0x0) {
        if ((flags & 0x10U) == 0) {
          iVar1 = 0;
          if (certs == (stack_st_X509 *)0x0) {
            iVar1 = 0;
            do {
              iVar5 = OPENSSL_sk_num(psVar2);
              if (iVar5 <= iVar1) {
                return psVar3;
              }
              iVar5 = OPENSSL_sk_value(psVar2,iVar1);
              psVar4 = ((p7->d).sign)->cert;
              if ((psVar4 == (stack_st_X509 *)0x0) ||
                 (pXVar6 = X509_find_by_issuer_and_serial
                                     (psVar4,(X509_NAME *)**(undefined4 **)(iVar5 + 4),
                                      (ASN1_INTEGER *)(*(undefined4 **)(iVar5 + 4))[1]),
                 pXVar6 == (X509 *)0x0)) goto LAB_0012ecbe;
              iVar5 = OPENSSL_sk_push(psVar3);
              iVar1 = iVar1 + 1;
            } while (iVar5 != 0);
          }
          else {
            do {
              iVar5 = OPENSSL_sk_num(psVar2);
              if (iVar5 <= iVar1) {
                return psVar3;
              }
              iVar5 = OPENSSL_sk_value(psVar2,iVar1);
              puVar7 = *(undefined4 **)(iVar5 + 4);
              pXVar6 = X509_find_by_issuer_and_serial
                                 (certs,(X509_NAME *)*puVar7,(ASN1_INTEGER *)puVar7[1]);
              if ((pXVar6 == (X509 *)0x0) &&
                 ((psVar4 = ((p7->d).sign)->cert, psVar4 == (stack_st_X509 *)0x0 ||
                  (pXVar6 = X509_find_by_issuer_and_serial
                                      (psVar4,(X509_NAME *)*puVar7,(ASN1_INTEGER *)puVar7[1]),
                  pXVar6 == (X509 *)0x0)))) goto LAB_0012ecbe;
              iVar1 = iVar1 + 1;
              iVar5 = OPENSSL_sk_push(psVar3,pXVar6);
            } while (iVar5 != 0);
          }
        }
        else {
          iVar1 = 0;
          if (certs == (stack_st_X509 *)0x0) {
            iVar1 = OPENSSL_sk_num(psVar2);
            if (iVar1 < 1) {
              return psVar3;
            }
            OPENSSL_sk_value(psVar2,0);
LAB_0012ecbe:
            ERR_put_error(0x21,0x7c,0x80,"crypto/pkcs7/pk7_smime.c",0x1a4);
            OPENSSL_sk_free(psVar3);
            return (stack_st_X509 *)0x0;
          }
          do {
            iVar5 = OPENSSL_sk_num(psVar2);
            if (iVar5 <= iVar1) {
              return psVar3;
            }
            iVar5 = OPENSSL_sk_value(psVar2,iVar1);
            pXVar6 = X509_find_by_issuer_and_serial
                               (certs,(X509_NAME *)**(undefined4 **)(iVar5 + 4),
                                (ASN1_INTEGER *)(*(undefined4 **)(iVar5 + 4))[1]);
            if (pXVar6 == (X509 *)0x0) goto LAB_0012ecbe;
            iVar5 = OPENSSL_sk_push(psVar3);
            iVar1 = iVar1 + 1;
          } while (iVar5 != 0);
        }
        OPENSSL_sk_free(psVar3);
        return (stack_st_X509 *)0x0;
      }
      ERR_put_error(0x21,0x7c,0x41,"crypto/pkcs7/pk7_smime.c",0x192);
    }
  }
  return (stack_st_X509 *)0x0;
}
