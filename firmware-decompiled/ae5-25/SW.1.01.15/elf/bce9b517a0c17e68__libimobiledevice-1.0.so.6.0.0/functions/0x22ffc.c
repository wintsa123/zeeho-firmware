// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_new、RSA_new、BN_set_word、RSA_generate_key_ex、BN_free，使用字符串 "critical,CA:TRUE"，并访问全局量 DAT_00026398，根据条件分支处理。
// 名称：FUN_00022ffc
// 地址：0x22ffc
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00022ffc(int param_1,void *param_2,int param_3)

{
  BIGNUM *a;
  RSA *rsa;
  RSA *rsa_00;
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  X509 *x;
  ASN1_INTEGER *pAVar1;
  ASN1_TIME *pAVar2;
  time_t tVar3;
  EVP_MD *pEVar4;
  X509 *x_00;
  BIO *pBVar5;
  X509 *x_01;
  EVP_PKEY *pkey_01;
  int iVar6;
  BIO_METHOD *pBVar7;
  size_t sVar8;
  undefined4 uVar9;
  RSA *local_58;
  void *local_54;
  void *local_50;
  size_t local_4c;
  void *local_48;
  size_t local_44;
  void *local_40;
  size_t local_3c;
  void *local_38;
  size_t local_34;
  void *local_30;
  size_t local_2c;

  local_50 = (void *)0x0;
  local_4c = 0;
  local_48 = (void *)0x0;
  local_44 = 0;
  local_40 = (void *)0x0;
  local_3c = 0;
  local_38 = (void *)0x0;
  local_34 = 0;
  local_30 = (void *)0x0;
  local_2c = 0;
  if (param_2 == (void *)0x0 || param_1 == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    a = BN_new();
    rsa = RSA_new();
    rsa_00 = RSA_new();
    BN_set_word(a,0x10001);
    RSA_generate_key_ex(rsa,0x800,a,(BN_GENCB *)0x0);
    RSA_generate_key_ex(rsa_00,0x800,a,(BN_GENCB *)0x0);
    BN_free(a);
    pkey = EVP_PKEY_new();
    EVP_PKEY_assign(pkey,6,rsa);
    pkey_00 = EVP_PKEY_new();
    EVP_PKEY_assign(pkey_00,6,rsa_00);
    x = X509_new();
    pAVar1 = ASN1_INTEGER_new();
    ASN1_INTEGER_set(pAVar1,0);
    X509_set_serialNumber(x,pAVar1);
    ASN1_INTEGER_free(pAVar1);
    X509_set_version(x,2);
    FUN_00022c0c(x,0x57,"critical,CA:TRUE");
    pAVar2 = ASN1_TIME_new();
    tVar3 = time((time_t *)0x0);
    ASN1_TIME_set(pAVar2,tVar3);
    X509_set1_notBefore(x,pAVar2);
    tVar3 = time((time_t *)0x0);
    ASN1_TIME_set(pAVar2,tVar3 + 0x12cc0300);
    X509_set1_notAfter(x,pAVar2);
    ASN1_TIME_free(pAVar2);
    X509_set_pubkey(x,pkey);
    pEVar4 = EVP_sha1();
    X509_sign(x,pkey,pEVar4);
    x_00 = X509_new();
    pAVar1 = ASN1_INTEGER_new();
    ASN1_INTEGER_set(pAVar1,0);
    X509_set_serialNumber(x_00,pAVar1);
    ASN1_INTEGER_free(pAVar1);
    X509_set_version(x_00,2);
    FUN_00022c0c(x_00,0x57,"critical,CA:FALSE");
    FUN_00022c0c(x_00,0x53,"critical,digitalSignature,keyEncipherment");
    pAVar2 = ASN1_TIME_new();
    tVar3 = time((time_t *)0x0);
    ASN1_TIME_set(pAVar2,tVar3);
    X509_set1_notBefore(x_00,pAVar2);
    tVar3 = time((time_t *)0x0);
    ASN1_TIME_set(pAVar2,tVar3 + 0x12cc0300);
    X509_set1_notAfter(x_00,pAVar2);
    ASN1_TIME_free(pAVar2);
    X509_set_pubkey(x_00,pkey_00);
    pEVar4 = EVP_sha1();
    X509_sign(x_00,pkey,pEVar4);
    if ((x != (X509 *)0x0 && pkey != (EVP_PKEY *)0x0) &&
       (x_00 != (X509 *)0x0 && pkey_00 != (EVP_PKEY *)0x0)) {
      pBVar7 = BIO_s_mem();
      pBVar5 = BIO_new(pBVar7);
      iVar6 = PEM_write_bio_X509(pBVar5,x);
      if (0 < iVar6) {
        sVar8 = BIO_ctrl(pBVar5,3,0,&local_54);
        local_3c = sVar8;
        local_40 = malloc(sVar8);
        if (local_40 != (void *)0x0) {
          memcpy(local_40,local_54,sVar8);
        }
        BIO_free(pBVar5);
      }
      pBVar7 = BIO_s_mem();
      pBVar5 = BIO_new(pBVar7);
      iVar6 = PEM_write_bio_PrivateKey
                        (pBVar5,pkey,(EVP_CIPHER *)0x0,(uchar *)0x0,0,(undefined1 *)0x0,(void *)0x0)
      ;
      if (0 < iVar6) {
        sVar8 = BIO_ctrl(pBVar5,3,0,&local_54);
        local_44 = sVar8;
        local_48 = malloc(sVar8);
        if (local_48 != (void *)0x0) {
          memcpy(local_48,local_54,sVar8);
        }
        BIO_free(pBVar5);
      }
      pBVar7 = BIO_s_mem();
      pBVar5 = BIO_new(pBVar7);
      iVar6 = PEM_write_bio_X509(pBVar5,x_00);
      if (0 < iVar6) {
        sVar8 = BIO_ctrl(pBVar5,3,0,&local_54);
        local_2c = sVar8;
        local_30 = malloc(sVar8);
        if (local_30 != (void *)0x0) {
          memcpy(local_30,local_54,sVar8);
        }
        BIO_free(pBVar5);
      }
      pBVar7 = BIO_s_mem();
      pBVar5 = BIO_new(pBVar7);
      iVar6 = PEM_write_bio_PrivateKey
                        (pBVar5,pkey_00,(EVP_CIPHER *)0x0,(uchar *)0x0,0,(undefined1 *)0x0,
                         (void *)0x0);
      if (0 < iVar6) {
        sVar8 = BIO_ctrl(pBVar5,3,0,&local_54);
        local_34 = sVar8;
        local_38 = malloc(sVar8);
        if (local_38 != (void *)0x0) {
          memcpy(local_38,local_54,sVar8);
        }
        BIO_free(pBVar5);
      }
    }
    local_58 = (RSA *)0x0;
    pBVar5 = BIO_new_mem_buf(param_2,param_3);
    PEM_read_bio_RSAPublicKey(pBVar5,&local_58,(undefined1 *)0x0,(void *)0x0);
    BIO_free(pBVar5);
    x_01 = X509_new();
    if (local_58 != (RSA *)0x0 && x_01 != (X509 *)0x0) {
      pAVar1 = ASN1_INTEGER_new();
      ASN1_INTEGER_set(pAVar1,0);
      X509_set_serialNumber(x_01,pAVar1);
      ASN1_INTEGER_free(pAVar1);
      X509_set_version(x_01,2);
      FUN_00022c0c(x_01,0x57,"critical,CA:FALSE");
      pAVar2 = ASN1_TIME_new();
      tVar3 = time((time_t *)0x0);
      ASN1_TIME_set(pAVar2,tVar3);
      X509_set1_notBefore(x_01,pAVar2);
      tVar3 = time((time_t *)0x0);
      ASN1_TIME_set(pAVar2,tVar3 + 0x12cc0300);
      X509_set1_notAfter(x_01,pAVar2);
      ASN1_TIME_free(pAVar2);
      pkey_01 = EVP_PKEY_new();
      EVP_PKEY_assign(pkey_01,6,local_58);
      X509_set_pubkey(x_01,pkey_01);
      EVP_PKEY_free(pkey_01);
      FUN_00022c0c(x_01,0x52,&DAT_00026398);
      FUN_00022c0c(x_01,0x53,"critical,digitalSignature,keyEncipherment");
      pEVar4 = EVP_sha1();
      iVar6 = X509_sign(x_01,pkey,pEVar4);
      if (iVar6 != 0) {
        pBVar7 = BIO_s_mem();
        pBVar5 = BIO_new(pBVar7);
        iVar6 = PEM_write_bio_X509(pBVar5,x_01);
        if (0 < iVar6) {
          local_54 = (void *)0x0;
          sVar8 = BIO_ctrl(pBVar5,3,0,&local_54);
          local_4c = sVar8;
          local_50 = malloc(sVar8);
          if (local_50 != (void *)0x0) {
            memcpy(local_50,local_54,sVar8);
          }
          BIO_free(pBVar5);
        }
      }
    }
    X509V3_EXT_cleanup();
    X509_free(x_01);
    EVP_PKEY_free(pkey);
    EVP_PKEY_free(pkey_00);
    X509_free(x_00);
    X509_free(x);
    if (((((local_40 == (void *)0x0) || (local_3c == 0)) || (local_48 == (void *)0x0)) ||
        ((local_44 == 0 || (local_30 == (void *)0x0)))) ||
       ((local_2c == 0 || ((local_38 == (void *)0x0 || (local_34 == 0)))))) {
      uVar9 = 0xfffffffd;
    }
    else if ((local_50 == (void *)0x0) || (local_4c == 0)) {
      uVar9 = 0xfffffffd;
    }
    else {
      uVar9 = 0;
      FUN_00022fc4(param_1,"DeviceCertificate",&local_50);
      FUN_00022fc4(param_1,"HostPrivateKey",&local_38);
      FUN_00022fc4(param_1,"HostCertificate",&local_30);
      FUN_00022fc4(param_1,"RootPrivateKey",&local_48);
      FUN_00022fc4(param_1,"RootCertificate",&local_40);
    }
    free(local_50);
    free(local_48);
    free(local_40);
    free(local_38);
    free(local_30);
  }
  return uVar9;
}
