// 功能：实现 PKCS12_newpass：处理相关业务逻辑；调用 ERR_put_error、PKCS12_verify_mac、PKCS12_unpack_authsafes、OPENSSL_sk_new_null、OPENSSL_sk_num，使用字符串 "crypto/pkcs12/p12_npas.c"，并访问全局量 LAB_0012b616，根据条件分支处理。
// 名称：PKCS12_newpass
// 地址：0x12b548
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS12_newpass(PKCS12 *p12,char *oldpass,char *newpass)

{
  undefined4 *puVar1;
  int iVar2;
  stack_st_PKCS7 *psVar3;
  int iVar4;
  PKCS7 *pPVar5;
  stack_st_PKCS12_SAFEBAG *sk;
  PBEPARAM *pPVar6;
  int iVar7;
  int iVar8;
  PKCS8_PRIV_KEY_INFO *p8;
  long iter;
  X509_SIG *pXVar9;
  ASN1_OCTET_STRING *pAVar10;
  ASN1_STRING *a;
  char **ppcVar11;
  int iVar12;
  int iVar13;
  int local_94;
  int local_90;
  int local_8c;
  stack_st_PKCS7 *local_7c;
  ASN1_STRING *local_70;
  uint uStack_6c;
  undefined4 *local_68 [17];

  if (p12 == (PKCS12 *)0x0) {
    ERR_put_error(0x23,0x80,0x69,"crypto/pkcs12/p12_npas.c",0x25);
    return 0;
  }
  iVar2 = PKCS12_verify_mac(p12,oldpass,-1);
  if (iVar2 == 0) {
    ERR_put_error(0x23,0x80,0x71,"crypto/pkcs12/p12_npas.c",0x2d);
    return 0;
  }
  local_70 = (ASN1_STRING *)0x0;
  psVar3 = PKCS12_unpack_authsafes(p12);
  if (psVar3 != (stack_st_PKCS7 *)0x0) {
    local_7c = (stack_st_PKCS7 *)OPENSSL_sk_new_null();
    if (local_7c != (stack_st_PKCS7 *)0x0) {
      local_90 = 0;
      local_8c = 0;
      local_94 = 0;
      for (iVar2 = 0; iVar4 = OPENSSL_sk_num(psVar3), iVar2 < iVar4; iVar2 = iVar2 + 1) {
        pPVar5 = (PKCS7 *)OPENSSL_sk_value(psVar3,iVar2);
        iVar4 = OBJ_obj2nid(pPVar5->type);
        if (iVar4 == 0x15) {
          sk = PKCS12_unpack_p7data(pPVar5);
LAB_0012b616:
          if (sk == (stack_st_PKCS12_SAFEBAG *)0x0) goto LAB_0012b6d0;
          iVar12 = 0;
          while( true ) {
            iVar7 = OPENSSL_sk_num(sk);
            iVar13 = iVar12 + 1;
            if (iVar7 <= iVar12) break;
            iVar7 = OPENSSL_sk_value(sk,iVar12);
            iVar8 = PKCS12_SAFEBAG_get_nid();
            iVar12 = iVar13;
            if (iVar8 == 0x97) {
              p8 = PKCS8_decrypt(*(X509_SIG **)(iVar7 + 4),oldpass,-1);
              if (p8 == (PKCS8_PRIV_KEY_INFO *)0x0) goto LAB_0012b6d0;
              X509_SIG_get0(*(undefined4 *)(iVar7 + 4),local_68,0);
              puVar1 = local_68[0];
              pPVar6 = (PBEPARAM *)ASN1_TYPE_unpack_sequence(PBEPARAM_it,local_68[0][1]);
              if (pPVar6 == (PBEPARAM *)0x0) goto LAB_0012b6d0;
              iVar13 = OBJ_obj2nid((ASN1_OBJECT *)*puVar1);
              iter = ASN1_INTEGER_get(pPVar6->iter);
              iVar8 = pPVar6->salt->length;
              PBEPARAM_free(pPVar6);
              pXVar9 = PKCS8_encrypt(iVar13,(EVP_CIPHER *)0x0,newpass,-1,(uchar *)0x0,iVar8,iter,p8)
              ;
              PKCS8_PRIV_KEY_INFO_free(p8);
              if (pXVar9 == (X509_SIG *)0x0) goto LAB_0012b6d0;
              X509_SIG_free(*(X509_SIG **)(iVar7 + 4));
              *(X509_SIG **)(iVar7 + 4) = pXVar9;
            }
          }
          if (iVar4 == 0x15) {
            pPVar5 = PKCS12_pack_p7data(sk);
          }
          else {
            pPVar5 = PKCS12_pack_p7encdata(local_94,newpass,-1,(uchar *)0x0,local_8c,local_90,sk);
          }
          if ((pPVar5 == (PKCS7 *)0x0) || (iVar4 = OPENSSL_sk_push(local_7c), iVar4 == 0))
          goto LAB_0012b6d0;
          OPENSSL_sk_pop_free(sk,PKCS12_SAFEBAG_free + 1);
        }
        else if (iVar4 == 0x1a) {
          sk = PKCS12_unpack_p7encdata(pPVar5,oldpass,-1);
          ppcVar11 = (((pPVar5->d).sign)->md_algs->stack).data;
          pPVar6 = (PBEPARAM *)ASN1_TYPE_unpack_sequence(PBEPARAM_it,ppcVar11[1]);
          if (pPVar6 != (PBEPARAM *)0x0) {
            local_94 = OBJ_obj2nid((ASN1_OBJECT *)*ppcVar11);
            local_90 = ASN1_INTEGER_get(pPVar6->iter);
            local_8c = pPVar6->salt->length;
            PBEPARAM_free(pPVar6);
            goto LAB_0012b616;
          }
          goto LAB_0012b6d0;
        }
      }
      pPVar5 = p12->authsafes;
      a = (pPVar5->d).data;
      pAVar10 = ASN1_OCTET_STRING_new();
      (pPVar5->d).data = pAVar10;
      if (pAVar10 != (ASN1_OCTET_STRING *)0x0) {
        iVar2 = PKCS12_pack_authsafes(p12,local_7c);
        if (iVar2 != 0) {
          iVar2 = PKCS12_gen_mac(p12,newpass,-1,(uchar *)local_68,&uStack_6c);
          if (iVar2 != 0) {
            X509_SIG_getm(p12->mac->dinfo,0,&local_70);
            iVar2 = ASN1_OCTET_STRING_set(local_70,local_68,uStack_6c);
            if (iVar2 != 0) {
              ASN1_OCTET_STRING_free(a);
              OPENSSL_sk_pop_free(0,PKCS12_SAFEBAG_free + 1);
              OPENSSL_sk_pop_free(psVar3,PKCS7_free + 1);
              OPENSSL_sk_pop_free(local_7c,PKCS7_free + 1);
              return 1;
            }
          }
        }
      }
      sk = (stack_st_PKCS12_SAFEBAG *)0x0;
      if (a != (ASN1_STRING *)0x0) {
        ASN1_OCTET_STRING_free((p12->authsafes->d).data);
        (p12->authsafes->d).data = a;
        sk = (stack_st_PKCS12_SAFEBAG *)0x0;
      }
      goto LAB_0012b6d0;
    }
  }
  local_7c = (stack_st_PKCS7 *)0x0;
  sk = (stack_st_PKCS12_SAFEBAG *)0x0;
LAB_0012b6d0:
  OPENSSL_sk_pop_free(sk,PKCS12_SAFEBAG_free + 1);
  OPENSSL_sk_pop_free(psVar3,PKCS7_free + 1);
  OPENSSL_sk_pop_free(local_7c,PKCS7_free + 1);
  ERR_put_error(0x23,0x80,0x72,"crypto/pkcs12/p12_npas.c",0x32);
  return 0;
}
