// 功能：功能未能确认；可见将 param_1 写入 DAT_0068972c 的操作。
// 名称：s2n_stack_traces_enabled_set
// 地址：0x4813e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_stack_traces_enabled_set(undefined1 param_1)

{
  DAT_0068972c = param_1;
  return 0;
}
