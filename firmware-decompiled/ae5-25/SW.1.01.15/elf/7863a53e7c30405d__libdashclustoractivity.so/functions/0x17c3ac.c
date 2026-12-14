// 功能：资源清理包装：调用 qCleanupResources_ae4i 注销资源后原样返回入参 param_1（静态析构辅助）。
// 名称：FUN_0017c3ac
// 地址：0x17c3ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017c3ac(undefined4 param_1)

{
  qCleanupResources_ae4i();
  return param_1;
}
