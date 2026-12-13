// 功能：通过过程链接表转发对 PEM_ASN1_read_bio 的调用。
// 名称：PEM_ASN1_read_bio
// 地址：0x20d14
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PEM_ASN1_read_bio(undefined1 *d2i,char *name,BIO *bp,void **x,undefined1 *cb,void *u)

{
  void *pvVar1;

  pvVar1 = PEM_ASN1_read_bio(d2i,name,bp,x,cb,u);
  return pvVar1;
}
