// 功能：实现 PKCS8_set0_pbe：设置、写入或发送数据；调用 PKCS12_item_i2d_encrypt、ERR_put_error、CRYPTO_zalloc、ASN1_OCTET_STRING_free，使用字符串 "crypto/pkcs12/p12_p8e.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS8_set0_pbe
// 地址：0x12b870
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * PKCS8_set0_pbe(char *param_1,int param_2,void *param_3,X509_ALGOR *param_4)

{
  ASN1_OCTET_STRING *a;
  undefined4 *puVar1;

  a = PKCS12_item_i2d_encrypt(param_4,(ASN1_ITEM *)PKCS8_PRIV_KEY_INFO_it,param_1,param_2,param_3,1)
  ;
  if (a == (ASN1_OCTET_STRING *)0x0) {
    ERR_put_error(0x23,0x84,0x67,"crypto/pkcs12/p12_p8e.c",0x36);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)CRYPTO_zalloc(8,"crypto/pkcs12/p12_p8e.c",0x3a);
    if (puVar1 == (undefined4 *)0x0) {
      ERR_put_error(0x23,0x84,0x41,"crypto/pkcs12/p12_p8e.c",0x3d);
      ASN1_OCTET_STRING_free(a);
    }
    else {
      *puVar1 = param_4;
      puVar1[1] = a;
    }
  }
  return puVar1;
}
