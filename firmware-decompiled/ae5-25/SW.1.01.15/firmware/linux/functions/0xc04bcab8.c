// 功能：将调用转交给 sys_eventfd2。
// 名称：sys_eventfd
// 地址：0xc04bcab8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_eventfd(undefined4 param_1)

{
  sys_eventfd2(param_1,0);
  return;
}
