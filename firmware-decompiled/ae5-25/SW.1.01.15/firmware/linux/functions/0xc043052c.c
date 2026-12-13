// 功能：将调用转交给 switch_task_namespaces。
// 名称：exit_task_namespaces
// 地址：0xc043052c
// 组件：Linux
// 反编译器：Ghidra 12.2

void exit_task_namespaces(undefined4 param_1)

{
  switch_task_namespaces(param_1,0);
  return;
}
