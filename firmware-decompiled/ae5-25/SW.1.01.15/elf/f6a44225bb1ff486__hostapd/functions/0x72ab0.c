// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 fopen、d2i_PKCS12_fp、fclose、PKCS12_parse、FUN_00070f1c，使用字符串 "rb"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00072ab0
// 地址：0x72ab0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00072ab0(undefined4 *param_1,SSL *param_2,char *param_3,char *param_4)

{
  int iVar1;
  X509_NAME *pXVar2;
  int iVar3;
  FILE *fp;
  PKCS12 *p12;
  undefined4 uVar4;
  EVP_PKEY *local_124;
  X509 *local_120;
  stack_st_X509 *local_11c;
  char acStack_118 [256];

  fp = fopen(param_3,"rb");
  if (fp != (FILE *)0x0) {
    p12 = d2i_PKCS12_fp(fp,(PKCS12 **)0x0);
    fclose(fp);
    if (p12 != (PKCS12 *)0x0) {
      if (param_4 == (char *)0x0) {
        param_4 = "";
      }
      local_11c = (stack_st_X509 *)0x0;
      local_124 = (EVP_PKEY *)0x0;
      local_120 = (X509 *)0x0;
      iVar1 = PKCS12_parse(p12,param_4,&local_124,&local_120,&local_11c);
      if (iVar1 == 0) {
        uVar4 = 0xffffffff;
        FUN_00070f1c(2,"tls_parse_pkcs12","Failed to parse PKCS12 file");
        PKCS12_free(p12);
      }
      else {
        FUN_000337a0(2,"TLS: Successfully parsed PKCS12 data");
        if (local_120 == (X509 *)0x0) {
          iVar1 = 0;
        }
        else {
          pXVar2 = X509_get_subject_name(local_120);
          X509_NAME_oneline(pXVar2,acStack_118,0x100);
          FUN_000337a0(2,"TLS: Got certificate from PKCS12: subject=\'%s\'",acStack_118);
          if (param_2 == (SSL *)0x0) {
            iVar3 = SSL_CTX_use_certificate((SSL_CTX *)*param_1,local_120);
          }
          else {
            iVar3 = SSL_use_certificate(param_2,local_120);
          }
          iVar1 = 0;
          if (iVar3 != 1) {
            iVar1 = -1;
          }
          X509_free(local_120);
        }
        if (local_124 != (EVP_PKEY *)0x0) {
          FUN_000337a0(2,"TLS: Got private key from PKCS12");
          if (param_2 == (SSL *)0x0) {
            iVar3 = SSL_CTX_use_PrivateKey((SSL_CTX *)*param_1,local_124);
          }
          else {
            iVar3 = SSL_use_PrivateKey(param_2,local_124);
          }
          if (iVar3 != 1) {
            iVar1 = -1;
          }
          EVP_PKEY_free(local_124);
        }
        if (local_11c != (stack_st_X509 *)0x0) {
          if (param_2 == (SSL *)0x0) {
            SSL_CTX_ctrl((SSL_CTX *)*param_1,0x58,0,(void *)0x0);
          }
          else {
            SSL_ctrl(param_2,0x58,0,(void *)0x0);
          }
          while (local_120 = (X509 *)OPENSSL_sk_pop(local_11c), local_120 != (X509 *)0x0) {
            pXVar2 = X509_get_subject_name(local_120);
            X509_NAME_oneline(pXVar2,acStack_118,0x100);
            FUN_000337a0(2,"TLS: additional certificate from PKCS12: subject=\'%s\'",acStack_118);
            if (param_2 == (SSL *)0x0) {
              iVar1 = SSL_CTX_ctrl((SSL_CTX *)*param_1,0x59,1,local_120);
            }
            else {
              iVar1 = SSL_ctrl(param_2,0x59,1,local_120);
            }
            if (iVar1 != 1) {
              FUN_00070f1c(2,"tls_parse_pkcs12","Failed to add additional certificate");
              X509_free(local_120);
              break;
            }
            X509_free(local_120);
          }
          OPENSSL_sk_pop_free(local_11c,X509_free);
          if (param_2 == (SSL *)0x0) {
            iVar1 = SSL_CTX_ctrl((SSL_CTX *)*param_1,0x69,0xc,(void *)0x0);
          }
          else {
            iVar1 = SSL_ctrl(param_2,0x69,0xc,(void *)0x0);
          }
          if (iVar1 == 0) {
            FUN_00070f1c(2,"tls_parse_pkcs12","Failed to build certificate chain");
            iVar1 = 0;
          }
          else {
            if (iVar1 == 2) {
              FUN_000337a0(2,
                           "TLS: Ignore certificate chain verification error when building chain with PKCS#12 extra certificates"
                          );
            }
            iVar1 = 0;
          }
        }
        PKCS12_free(p12);
        if (iVar1 == -1) {
          FUN_000728c0(param_1);
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = 0;
        }
      }
      return uVar4;
    }
    FUN_00070f1c(3,"tls_read_pkcs12","Failed to use PKCS#12 file");
  }
  return 0xffffffff;
}
