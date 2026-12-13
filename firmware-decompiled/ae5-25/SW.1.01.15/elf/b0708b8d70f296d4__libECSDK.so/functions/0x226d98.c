// 功能：功能未能确认；可见函数指针操作。
// 名称：CMS_signed_get_attr_count
// 地址：0x226d98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_signed_get_attr_count(CMS_SignerInfo *si)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000dfad8)(*(undefined4 *)(si + 0xc));
  return iVar1;
}
