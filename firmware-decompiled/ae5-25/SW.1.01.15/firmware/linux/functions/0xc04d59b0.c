// 功能：初始化 once。
// 名称：init_once
// 地址：0xc04d59b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_once(int param_1)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  return;
}
