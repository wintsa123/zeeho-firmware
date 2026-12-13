// 功能：通过过程链接表转发对 CMS_signed_add1_attr_by_NID 的调用。
// 名称：CMS_signed_add1_attr_by_NID
// 地址：0xe58c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_signed_add1_attr_by_NID(CMS_SignerInfo *si,int nid,int type,void *bytes,int len)

{
  int iVar1;

  iVar1 = CMS_signed_add1_attr_by_NID(si,nid,type,bytes,len);
  return iVar1;
}
