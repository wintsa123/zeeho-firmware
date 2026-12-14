// 功能：实现 PEM_bytes_read_bio：查询、读取或获取所需数据；调用 PEM_read_bio、ERR_peek_error、ERR_add_error_data、strcmp、pem_check_suffix，使用字符串 "Expecting:"，并访问全局量 LAB_001e2e8c，根据条件分支处理。
// 名称：PEM_bytes_read_bio
// 地址：0x1e2e00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_bytes_read_bio(uchar **pdata,long *plen,char **pnm,char *name,BIO *bp,undefined1 *cb,void *u
                      )

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  EVP_PKEY_ASN1_METHOD *pEVar4;
  char *str;
  char cVar5;
  char *local_4c;
  char *local_48;
  uchar *local_44;
  long lStack_40;
  EVP_CIPHER_INFO local_3c;

  local_4c = (char *)0x0;
  local_48 = (char *)0x0;
  local_44 = (uchar *)0x0;
  do {
    iVar1 = PEM_read_bio(bp,&local_4c,&local_48,&local_44,&lStack_40);
    str = local_4c;
    if (iVar1 == 0) {
      uVar3 = ERR_peek_error();
      if ((uVar3 & 0xfff) == 0x6c) {
        ERR_add_error_data(2,"Expecting: ",name);
        return 0;
      }
      return 0;
    }
    iVar1 = strcmp(local_4c,name);
    if (iVar1 == 0) goto LAB_001e2e8c;
    iVar1 = strcmp(name,"ANY PRIVATE KEY");
    if (iVar1 == 0) {
      iVar1 = strcmp(str,"ENCRYPTED PRIVATE KEY");
      if ((iVar1 == 0) || (iVar1 = strcmp(str,"PRIVATE KEY"), iVar1 == 0)) goto LAB_001e2e8c;
      iVar1 = pem_check_suffix(str,"PRIVATE KEY");
      if ((0 < iVar1) &&
         (pEVar4 = EVP_PKEY_asn1_find_str((ENGINE **)0x0,str,iVar1),
         pEVar4 != (EVP_PKEY_ASN1_METHOD *)0x0)) {
        iVar1 = *(int *)(pEVar4 + 0x5c);
        goto joined_r0x001e3024;
      }
LAB_001e2f9a:
      str = local_4c;
    }
    else {
      iVar1 = strcmp(name,"PARAMETERS");
      if (iVar1 == 0) {
        iVar1 = pem_check_suffix(str,"PARAMETERS");
        if ((0 < iVar1) &&
           (pEVar4 = EVP_PKEY_asn1_find_str((ENGINE **)&local_3c,str,iVar1),
           pEVar4 != (EVP_PKEY_ASN1_METHOD *)0x0)) {
          iVar1 = *(int *)(pEVar4 + 0x38);
          if (local_3c.cipher != (EVP_CIPHER *)0x0) {
            ENGINE_finish((ENGINE *)local_3c.cipher);
          }
joined_r0x001e3024:
          if (iVar1 != 0) {
LAB_001e2e8c:
            iVar1 = PEM_get_EVP_CIPHER_INFO(local_48,&local_3c);
            if ((iVar1 == 0) ||
               (iVar1 = PEM_do_header(&local_3c,local_44,&lStack_40,cb,u), iVar1 == 0)) {
              CRYPTO_free(local_4c);
              CRYPTO_free(local_48);
              CRYPTO_free(local_44);
              return 0;
            }
            *pdata = local_44;
            *plen = lStack_40;
            if (pnm == (char **)0x0) {
              CRYPTO_free(local_4c);
              CRYPTO_free(local_48);
              return 1;
            }
            *pnm = local_4c;
            CRYPTO_free(local_48);
            return 1;
          }
        }
        goto LAB_001e2f9a;
      }
      iVar1 = strcmp(str,"X9.42 DH PARAMETERS");
      if ((((iVar1 == 0) && (iVar1 = strcmp(name,"DH PARAMETERS"), iVar1 == 0)) ||
          ((iVar1 = strcmp(str,"X509 CERTIFICATE"), iVar1 == 0 &&
           (iVar2 = strcmp(name,"CERTIFICATE"), iVar2 == 0)))) ||
         ((iVar2 = strcmp(str,"NEW CERTIFICATE REQUEST"), iVar2 == 0 &&
          (iVar2 = strcmp(name,"CERTIFICATE REQUEST"), iVar2 == 0)))) goto LAB_001e2e8c;
      iVar2 = strcmp(str,"CERTIFICATE");
      if (iVar2 == 0) {
        iVar1 = strcmp(name,"TRUSTED CERTIFICATE");
        if ((iVar1 == 0) || (iVar1 = strcmp(name,"PKCS7"), iVar1 == 0)) goto LAB_001e2e8c;
        if ((*name == 'C') && (name[1] == 'M')) {
          cVar5 = name[2];
          if ((cVar5 == 'S') && (name[3] == '\0')) goto LAB_001e2e8c;
          iVar1 = strcmp(str,"PKCS7");
          if (iVar1 == 0) goto LAB_001e2f62;
        }
      }
      else {
        if (((iVar1 == 0) && (iVar1 = strcmp(name,"TRUSTED CERTIFICATE"), iVar1 == 0)) ||
           ((iVar1 = strcmp(str,"PKCS #7 SIGNED DATA"), iVar1 == 0 &&
            (iVar1 = strcmp(name,"PKCS7"), iVar1 == 0)))) goto LAB_001e2e8c;
        iVar1 = strcmp(str,"PKCS7");
        if (((iVar1 == 0) && (*name == 'C')) && (name[1] == 'M')) {
          cVar5 = name[2];
LAB_001e2f62:
          if ((cVar5 == 'S') && (name[3] == '\0')) goto LAB_001e2e8c;
        }
      }
    }
    CRYPTO_free(str);
    CRYPTO_free(local_48);
    CRYPTO_free(local_44);
  } while( true );
}
