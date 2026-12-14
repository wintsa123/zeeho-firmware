// 功能：实现 ASN1_item_ndef_i2d：处理相关业务逻辑；调用 ASN1_item_ex_i2d、CRYPTO_malloc，使用字符串 "tasn_enc.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_item_ndef_i2d
// 地址：0x1da60c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_ndef_i2d(ASN1_VALUE *val,uchar **out,ASN1_ITEM *it)

{
  int num;
  uchar *puVar1;
  ASN1_VALUE *local_28;
  uchar *local_24 [2];

  local_28 = val;
  if ((out == (uchar **)0x0) || (*out != (uchar *)0x0)) {
    num = ASN1_item_ex_i2d(&local_28,out,it,-1,0x800);
  }
  else {
    num = ASN1_item_ex_i2d(&local_28,(uchar **)0x0,it,-1,0x800);
    if (0 < num) {
      puVar1 = CRYPTO_malloc(num,"tasn_enc.c",0x6e);
      if (puVar1 == (uchar *)0x0) {
        num = -1;
      }
      else {
        local_24[0] = puVar1;
        ASN1_item_ex_i2d(&local_28,local_24,it,-1,0x800);
        *out = puVar1;
      }
    }
  }
  return num;
}
