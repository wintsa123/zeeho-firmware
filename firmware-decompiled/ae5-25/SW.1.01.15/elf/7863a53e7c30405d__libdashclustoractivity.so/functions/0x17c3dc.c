// 功能：qCleanupResources_ae4i_egg：Qt 静态资源清理函数（ae4i_egg 资源），调用 qUnregisterResourceData(1,"","","") 并返回 1。
// 名称：qCleanupResources_ae4i_egg
// 地址：0x17c3dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_ae4i_egg() */

undefined4 qCleanupResources_ae4i_egg(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
