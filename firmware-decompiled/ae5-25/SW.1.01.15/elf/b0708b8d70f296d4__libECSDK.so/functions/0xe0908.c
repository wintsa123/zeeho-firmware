// 功能：通过过程链接表转发对 CMS_set_detached 的调用。
// 名称：CMS_set_detached
// 地址：0xe0908
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_set_detached(CMS_ContentInfo *cms,int detached)

{
  int iVar1;

  iVar1 = CMS_set_detached(cms,detached);
  return iVar1;
}
