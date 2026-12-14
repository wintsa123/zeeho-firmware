// 功能：实现 a2i_ASN1_ENUMERATED：处理相关业务逻辑；调用 a2i_ASN1_INTEGER，根据条件分支处理，返回处理结果。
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
