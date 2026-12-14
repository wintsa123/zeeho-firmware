// 功能：移除设备前的 runtime PM 清理：禁用 runtime PM 并重新初始化其状态。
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
