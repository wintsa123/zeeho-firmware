// 功能：功能未能确认；可见对 qUnregisterResourceData 的调用。
// 名称：qCleanupResources_images
// 地址：0x17c4d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_images() */

undefined4 qCleanupResources_images(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
