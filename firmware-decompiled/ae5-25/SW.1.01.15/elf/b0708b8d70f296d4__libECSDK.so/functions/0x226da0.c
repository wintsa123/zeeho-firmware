// 功能：功能未能确认；可见函数指针操作。
// 名称：CMS_signed_get_attr_by_NID
// 地址：0x226da0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_signed_get_attr_by_NID(CMS_SignerInfo *si,int nid,int lastpos)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dd930)(*(undefined4 *)(si + 0xc));
  return iVar1;
}
