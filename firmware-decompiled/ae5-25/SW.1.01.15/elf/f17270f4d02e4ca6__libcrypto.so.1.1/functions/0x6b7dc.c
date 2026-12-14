// 功能：实现 ASN1_TYPE_pack_sequence：转换、编码或序列化数据；调用 ASN1_item_pack、ASN1_TYPE_new、ASN1_OCTET_STRING_free、ASN1_TYPE_set，操作全局量 LAB_0006b81a，根据条件分支处理，读写参数对象字段。
// 名称：ASN1_TYPE_pack_sequence
// 地址：0x6b7dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_TYPE * ASN1_TYPE_pack_sequence(ASN1_ITEM *param_1,void *param_2,int *param_3)

{
  ASN1_STRING *a;
  ASN1_TYPE *a_00;

  a = ASN1_item_pack(param_2,param_1,(ASN1_OCTET_STRING **)0x0);
  if (a == (ASN1_STRING *)0x0) {
    return (ASN1_TYPE *)0x0;
  }
  if (param_3 == (int *)0x0) {
    a_00 = ASN1_TYPE_new();
    if (a_00 == (ASN1_TYPE *)0x0) {
LAB_0006b81a:
      ASN1_OCTET_STRING_free(a);
      return (ASN1_TYPE *)0x0;
    }
  }
  else {
    a_00 = (ASN1_TYPE *)*param_3;
    if (a_00 == (ASN1_TYPE *)0x0) {
      a_00 = ASN1_TYPE_new();
      if (a_00 == (ASN1_TYPE *)0x0) goto LAB_0006b81a;
      *param_3 = (int)a_00;
    }
  }
  ASN1_TYPE_set(a_00,0x10,a);
  return a_00;
}
