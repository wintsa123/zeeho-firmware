// 功能：功能未能确认；可见对 __pm_runtime_disable、pm_runtime_reinit 的调用。
// 名称：pm_runtime_remove
// 地址：0xc058b3e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_remove(undefined4 param_1)

{
  __pm_runtime_disable(param_1,0);
  pm_runtime_reinit(param_1);
  return;
}
