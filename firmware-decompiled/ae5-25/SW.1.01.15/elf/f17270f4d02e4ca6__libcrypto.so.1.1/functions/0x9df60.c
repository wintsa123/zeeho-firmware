// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1_item_new、X509_get_issuer_name、X509_NAME_set、X509_get_serialNumber、ASN1_STRING_copy，使用字符串 "crypto/cms/cms_lib.c"，并访问全局量 DAT_001c7560，根据条件分支处理。
// 名称：FUN_0009df60
// 地址：0x9df60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009df60(undefined4 *param_1,X509 *param_2)

{
  ASN1_VALUE *val;
  X509_NAME *name;
  int iVar1;
  ASN1_INTEGER *str;
  ASN1_STRING *dst;

  val = ASN1_item_new((ASN1_ITEM *)&DAT_001c7560);
  if (val != (ASN1_VALUE *)0x0) {
    name = X509_get_issuer_name(param_2);
    iVar1 = X509_NAME_set((X509_NAME **)val,name);
    if (iVar1 != 0) {
      dst = *(ASN1_STRING **)(val + 4);
      str = X509_get_serialNumber(param_2);
      iVar1 = ASN1_STRING_copy(dst,str);
      if (iVar1 != 0) {
        ASN1_item_free((ASN1_VALUE *)*param_1,(ASN1_ITEM *)&DAT_001c7560);
        *param_1 = val;
        return 1;
      }
    }
  }
  ASN1_item_free(val,(ASN1_ITEM *)&DAT_001c7560);
  ERR_put_error(0x2e,0xb0,0x41,"crypto/cms/cms_lib.c",0x236);
  return 0;
}
