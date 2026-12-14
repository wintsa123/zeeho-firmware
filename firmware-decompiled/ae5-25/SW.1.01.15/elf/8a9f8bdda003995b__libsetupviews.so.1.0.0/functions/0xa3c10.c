// 功能：qCleanupResources_setupres：Qt 静态资源清理入口，调用 qUnregisterResourceData 注销 setupres 资源。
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
