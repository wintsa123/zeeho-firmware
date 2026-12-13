// 功能：功能未能确认；可见对 OBJ_dup、ASN1_STRING_dup 的调用。
// 名称：ASN1_TYPE_set1
// 地址：0x6b748
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_TYPE_set1(ASN1_TYPE *a,int type,void *value)

{
  if (type != 1 && value != (void *)0x0) {
    if (type == 6) {
      value = OBJ_dup(value);
    }
    else {
      value = ASN1_STRING_dup(value);
    }
    if (value == (ASN1_OBJECT *)0x0) {
      return 0;
    }
  }
  ASN1_TYPE_set(a,type,value);
  return 1;
}
