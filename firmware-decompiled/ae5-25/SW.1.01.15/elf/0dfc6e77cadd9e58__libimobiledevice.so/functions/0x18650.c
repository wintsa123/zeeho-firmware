// 功能：实现 pair_record_generate_keys_and_certs：处理相关业务逻辑；调用 BIO_new_mem_buf、PEM_read_bio_PrivateKey、BIO_free、PEM_read_bio_RSAPublicKey、debug_info_real，使用字符串 "pair_record_generate_keys_and_certs"，并访问全局量 DAT_00024a26，根据条件分支处理。
// 名称：pair_record_generate_keys_and_certs
// 地址：0x18650
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 pair_record_generate_keys_and_certs(int param_1,void *param_2,int param_3)

{
  BIO *pBVar1;
  EVP_PKEY *pkey;
  RSA *pRVar2;
  X509 *x;
  ASN1_INTEGER *a;
  ASN1_TIME *s;
  time_t tVar3;
  EVP_PKEY *pkey_00;
  EVP_MD *md;
  int iVar4;
  BIO_METHOD *type;
  size_t __size;
  undefined4 uVar5;
  RSA *local_48;
  void *local_44;
  void *local_40;
  size_t local_3c;
  undefined1 *local_38;
  int local_34;
  char *local_30;
  int local_2c;
  undefined1 *local_28;
  int local_24;
  undefined1 *local_20;
  int local_1c;

  local_40 = (void *)0x0;
  local_3c = 0;
  local_34 = 0x68c;
  local_38 = rootPrivateKey;
  local_2c = 0x47c;
  local_30 = rootCertificate;
  local_28 = hostPrivateKey;
  local_24 = 0x68c;
  local_20 = hostCertificate;
  local_1c = 0x47c;
  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    uVar5 = 0xffffffff;
  }
  else {
    pBVar1 = BIO_new_mem_buf(rootPrivateKey,0x68c);
    pkey = PEM_read_bio_PrivateKey(pBVar1,(EVP_PKEY **)0x0,(undefined1 *)0x0,(void *)0x0);
    BIO_free(pBVar1);
    local_48 = (RSA *)0x0;
    pBVar1 = BIO_new_mem_buf(param_2,param_3);
    pRVar2 = PEM_read_bio_RSAPublicKey(pBVar1,&local_48,(undefined1 *)0x0,(void *)0x0);
    if (pRVar2 == (RSA *)0x0) {
      debug_info_real("pair_record_generate_keys_and_certs","common/userpref.c",0x2c2,
                      "WARNING: Could not read public key");
    }
    BIO_free(pBVar1);
    x = X509_new();
    if ((local_48 != (RSA *)0x0) && (x != (X509 *)0x0)) {
      a = ASN1_INTEGER_new();
      ASN1_INTEGER_set(a,0);
      X509_set_serialNumber(x,a);
      ASN1_INTEGER_free(a);
      X509_set_version(x,2);
      FUN_000181bc(x,0x57,"critical,CA:FALSE");
      s = ASN1_TIME_new();
      tVar3 = time((time_t *)0x0);
      ASN1_TIME_set(s,tVar3);
      X509_set1_notBefore(x,s);
      tVar3 = time((time_t *)0x0);
      ASN1_TIME_set(s,tVar3 + 0x12cc0300);
      X509_set1_notAfter(x,s);
      ASN1_TIME_free(s);
      pkey_00 = EVP_PKEY_new();
      EVP_PKEY_assign(pkey_00,6,local_48);
      X509_set_pubkey(x,pkey_00);
      EVP_PKEY_free(pkey_00);
      FUN_000181bc(x,0x52,&DAT_00024a26);
      FUN_000181bc(x,0x53,"critical,digitalSignature,keyEncipherment");
      md = EVP_sha1();
      iVar4 = X509_sign(x,pkey,md);
      if (iVar4 == 0) {
        debug_info_real("pair_record_generate_keys_and_certs","common/userpref.c",0x2ef,
                        "ERROR: Signing device certificate with root private key failed!");
      }
      else {
        type = BIO_s_mem();
        pBVar1 = BIO_new(type);
        iVar4 = PEM_write_bio_X509(pBVar1,x);
        if (0 < iVar4) {
          local_44 = (void *)0x0;
          __size = BIO_ctrl(pBVar1,3,0,&local_44);
          local_3c = __size;
          local_40 = malloc(__size);
          if (local_40 != (void *)0x0) {
            memcpy(local_40,local_44,__size);
          }
          BIO_free(pBVar1);
        }
      }
    }
    X509V3_EXT_cleanup();
    X509_free(x);
    EVP_PKEY_free(pkey);
    if ((((((local_30 == (char *)0x0) || (local_2c == 0)) || (local_38 == (undefined1 *)0x0)) ||
         ((local_34 == 0 || (local_20 == (undefined1 *)0x0)))) ||
        ((local_1c == 0 || ((local_28 == (undefined1 *)0x0 || (local_24 == 0)))))) ||
       ((local_40 == (void *)0x0 || (local_3c == 0)))) {
      uVar5 = 0xfffffffd;
    }
    else {
      uVar5 = 0;
      pair_record_set_item_from_key_data(param_1,"DeviceCertificate",&local_40);
      pair_record_set_item_from_key_data(param_1,"HostPrivateKey",&local_28);
      pair_record_set_item_from_key_data(param_1,"HostCertificate",&local_20);
      pair_record_set_item_from_key_data(param_1,"RootPrivateKey",&local_38);
      pair_record_set_item_from_key_data(param_1,"RootCertificate",&local_30);
    }
    free(local_40);
  }
  return uVar5;
}
