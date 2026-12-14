// 功能：qCleanupResources_PCODE_AE5I：Qt 静态资源清理函数（PCODE_AE5I 资源），调用 qUnregisterResourceData(1,"","","") 并返回 1。
// 名称：qCleanupResources_PCODE_AE5I
// 地址：0x17c580
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qCleanupResources_PCODE_AE5I() */

undefined4 qCleanupResources_PCODE_AE5I(void)

{
  qUnregisterResourceData(1,"","","");
  return 1;
}
