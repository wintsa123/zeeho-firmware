// 功能：功能未能确认；可见对 qUnregisterResourceData 的调用。
// 名称：qCleanupResources_sysset
// 地址：0x4212e4ec
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_sysset() */

undefined4 qCleanupResources_sysset(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
