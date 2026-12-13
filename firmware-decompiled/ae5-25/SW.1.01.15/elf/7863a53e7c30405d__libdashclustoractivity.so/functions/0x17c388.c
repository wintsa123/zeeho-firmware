// 功能：功能未能确认；可见对 qUnregisterResourceData 的调用。
// 名称：qCleanupResources_ae4i
// 地址：0x17c388
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_ae4i() */

undefined4 qCleanupResources_ae4i(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
