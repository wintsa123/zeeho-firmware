// 功能：实现 GENERAL_NAME_cmp：处理相关业务逻辑；调用 OTHERNAME_cmp、ASN1_STRING_cmp、ASN1_TYPE_cmp、X509_NAME_cmp、ASN1_OCTET_STRING_cmp，按多分支选择处理路径，返回处理结果。
// 名称：GENERAL_NAME_cmp
// 地址：0x16c230
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int GENERAL_NAME_cmp(GENERAL_NAME *a,GENERAL_NAME *b)

{
  int iVar1;

  if ((b != (GENERAL_NAME *)0x0 && a != (GENERAL_NAME *)0x0) && (a->type == b->type)) {
    switch(a->type) {
    case 0:
      iVar1 = OTHERNAME_cmp((a->d).otherName,(b->d).otherName);
      return iVar1;
    case 1:
    case 2:
    case 6:
      iVar1 = ASN1_STRING_cmp((ASN1_STRING *)(a->d).otherName,(ASN1_STRING *)(b->d).otherName);
      return iVar1;
    case 3:
    case 5:
      iVar1 = ASN1_TYPE_cmp((a->d).x400Address,(b->d).x400Address);
      return iVar1;
    case 4:
      iVar1 = X509_NAME_cmp((a->d).directoryName,(b->d).directoryName);
      return iVar1;
    case 7:
      iVar1 = ASN1_OCTET_STRING_cmp((ASN1_STRING *)(a->d).otherName,(ASN1_STRING *)(b->d).otherName)
      ;
      return iVar1;
    case 8:
      iVar1 = OBJ_cmp((a->d).registeredID,(b->d).registeredID);
      return iVar1;
    }
  }
  return -1;
}
