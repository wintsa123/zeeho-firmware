// 功能：功能未能确认；可见对 ASN1_object_size、CRYPTO_malloc 的调用。
// 名称：OCSP_basic_add1_nonce
// 地址：0x122d48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OCSP_basic_add1_nonce(OCSP_BASICRESP *resp,uchar *val,int len)

{
  int iVar1;
  int iVar2;
  uchar *local_2c;
  int local_28 [2];
  uchar *local_20;

  if (len < 1) {
    len = 0x10;
  }
  local_28[0] = ASN1_object_size(0,len,4);
  if (local_28[0] < 0) {
    return 0;
  }
  local_20 = CRYPTO_malloc(local_28[0],"crypto/ocsp/ocsp_ext.c",0x106);
  if (local_20 == (uchar *)0x0) {
    iVar2 = 0;
  }
  else {
    local_2c = local_20;
    ASN1_put_object(&local_2c,0,len,4,0);
    if (val == (uchar *)0x0) {
      iVar2 = RAND_bytes(local_2c,len);
      if (iVar2 < 1) {
        iVar2 = 0;
        goto LAB_00122db4;
      }
    }
    else {
      memcpy(local_2c,val,len);
    }
    iVar1 = X509V3_add1_i2d((stack_st_X509_EXTENSION **)&resp[1].signatureAlgorithm,0x16e,local_28,0
                            ,2);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = 1;
    }
  }
LAB_00122db4:
  CRYPTO_free(local_20);
  return iVar2;
}
