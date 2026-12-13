// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_CMS
// 地址：0x9ce78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * PEM_read_CMS(FILE *fp,CMS_ContentInfo **x,undefined1 *cb,void *u)

{
  CMS_ContentInfo *pCVar1;

  pCVar1 = PEM_ASN1_read(d2i_CMS_ContentInfo + 1,"CMS",fp,x,cb,u);
  return pCVar1;
}
