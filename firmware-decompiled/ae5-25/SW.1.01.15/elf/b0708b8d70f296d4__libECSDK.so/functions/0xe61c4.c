// 功能：通过过程链接表转发对 ASN1_bn_print 的调用。
// 名称：ASN1_bn_print
// 地址：0xe61c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_bn_print(BIO *bp,char *number,BIGNUM *num,uchar *buf,int off)

{
  int iVar1;

  iVar1 = ASN1_bn_print(bp,number,num,buf,off);
  return iVar1;
}
