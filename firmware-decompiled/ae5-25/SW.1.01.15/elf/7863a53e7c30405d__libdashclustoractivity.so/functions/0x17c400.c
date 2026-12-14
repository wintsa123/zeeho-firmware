// 功能：资源清理包装：调用 qCleanupResources_ae4i_egg 注销 egg 资源后原样返回入参 param_1。
// 名称：FUN_0017c400
// 地址：0x17c400
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017c400(undefined4 param_1)

{
  qCleanupResources_ae4i_egg();
  return param_1;
}
