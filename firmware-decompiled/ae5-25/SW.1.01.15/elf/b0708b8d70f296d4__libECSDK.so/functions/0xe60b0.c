// 功能：通过过程链接表转发对 ASN1_OBJECT_create 的调用。
// 名称：ASN1_OBJECT_create
// 地址：0xe60b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * ASN1_OBJECT_create(int nid,uchar *data,int len,char *sn,char *ln)

{
  ASN1_OBJECT *pAVar1;

  pAVar1 = ASN1_OBJECT_create(nid,data,len,sn,ln);
  return pAVar1;
}
