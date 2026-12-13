// 功能：功能未能确认；可见对 qUnregisterResourceData 的调用。
// 名称：qCleanupResources_setupres
// 地址：0xa3c10
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_setupres() */

undefined4 qCleanupResources_setupres(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
