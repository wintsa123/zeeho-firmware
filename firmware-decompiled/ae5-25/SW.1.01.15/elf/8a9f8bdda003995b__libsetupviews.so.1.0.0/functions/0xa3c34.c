// 功能：Qt 资源清理辅助：调用 qCleanupResources_setupres 并返回入参（用于静态对象析构时的清理包装）。
// 名称：FUN_000a3c34
// 地址：0xa3c34
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a3c34(undefined4 param_1)

{
  qCleanupResources_setupres();
  return param_1;
}
