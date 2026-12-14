// 功能：实现 PKCS8_decrypt：处理相关业务逻辑；调用 X509_SIG_get0、PKCS12_item_decrypt_d2i，返回处理结果。
// 名称：PKCS8_decrypt
// 地址：0x12b838
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * PKCS8_decrypt(X509_SIG *p8,char *pass,int passlen)

{
  PKCS8_PRIV_KEY_INFO *pPVar1;
  X509_ALGOR *local_18;
  ASN1_OCTET_STRING *local_14 [2];

  X509_SIG_get0(p8,&local_18,local_14);
  pPVar1 = PKCS12_item_decrypt_d2i
                     (local_18,(ASN1_ITEM *)PKCS8_PRIV_KEY_INFO_it,pass,passlen,local_14[0],1);
  return pPVar1;
}
