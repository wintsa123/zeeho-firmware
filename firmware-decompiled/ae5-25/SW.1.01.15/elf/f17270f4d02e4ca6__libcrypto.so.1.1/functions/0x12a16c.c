// 功能：实现 PKCS12_add_cert：设置、写入或发送数据；调用 PKCS12_SAFEBAG_create_cert、X509_alias_get0、PKCS12_add_friendlyname_utf8、X509_keyid_get0、PKCS12_add_localkeyid，根据条件分支处理，返回处理结果。
// 名称：PKCS12_add_cert
// 地址：0x12a16c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12_SAFEBAG * PKCS12_add_cert(stack_st_PKCS12_SAFEBAG **pbags,X509 *cert)

{
  PKCS12_SAFEBAG *bag;
  uchar *puVar1;
  int iVar2;
  stack_st_PKCS12_SAFEBAG *psVar3;
  int local_18;
  int local_14;

  local_18 = -1;
  local_14 = -1;
  bag = (PKCS12_SAFEBAG *)PKCS12_SAFEBAG_create_cert(cert);
  if (((bag != (PKCS12_SAFEBAG *)0x0) &&
      ((puVar1 = X509_alias_get0(cert,&local_18), puVar1 == (uchar *)0x0 ||
       (iVar2 = PKCS12_add_friendlyname_utf8(bag,puVar1,local_18), iVar2 != 0)))) &&
     ((puVar1 = X509_keyid_get0(cert,&local_14), puVar1 == (uchar *)0x0 ||
      (iVar2 = PKCS12_add_localkeyid(bag,puVar1,local_14), iVar2 != 0)))) {
    if (pbags == (stack_st_PKCS12_SAFEBAG **)0x0) {
      return bag;
    }
    if (*pbags == (stack_st_PKCS12_SAFEBAG *)0x0) {
      psVar3 = (stack_st_PKCS12_SAFEBAG *)OPENSSL_sk_new_null();
      *pbags = psVar3;
      if (psVar3 != (stack_st_PKCS12_SAFEBAG *)0x0) {
        iVar2 = OPENSSL_sk_push(psVar3,bag);
        if (iVar2 != 0) {
          return bag;
        }
        OPENSSL_sk_free(*pbags);
        *pbags = (stack_st_PKCS12_SAFEBAG *)0x0;
      }
    }
    else {
      iVar2 = OPENSSL_sk_push(*pbags,bag);
      if (iVar2 != 0) {
        return bag;
      }
    }
  }
  PKCS12_SAFEBAG_free(bag);
  return (PKCS12_SAFEBAG *)0x0;
}
