// 功能：通过过程链接表转发对 CMS_signed_get_attr_by_NID 的调用。
// 名称：CMS_signed_get_attr_by_NID
// 地址：0xe950c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_signed_get_attr_by_NID(CMS_SignerInfo *si,int nid,int lastpos)

{
  int iVar1;

  iVar1 = CMS_signed_get_attr_by_NID(si,nid,lastpos);
  return iVar1;
}
