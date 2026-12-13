// 功能：功能未能确认；可见对 a2i_ASN1_INTEGER 的调用。
// 名称：a2i_ASN1_ENUMERATED
// 地址：0x70958
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int a2i_ASN1_ENUMERATED(BIO *bp,ASN1_ENUMERATED *bs,char *buf,int size)

{
  int iVar1;

  iVar1 = a2i_ASN1_INTEGER(bp,bs,buf,size);
  if (iVar1 == 1) {
    bs->type = bs->type & 0x100U | 2;
  }
  return iVar1;
}
