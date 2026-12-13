// 功能：功能未能确认；可见对 qUnregisterResourceData 的调用。
// 名称：qCleanupResources_dialogimages
// 地址：0x41eabbf0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_dialogimages() */

undefined4 qCleanupResources_dialogimages(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
