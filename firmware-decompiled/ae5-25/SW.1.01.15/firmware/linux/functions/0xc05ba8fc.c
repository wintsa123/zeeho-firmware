// 功能：将调用转交给 hub_activate。
// 名称：hub_init_func3
// 地址：0xc05ba8fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void hub_init_func3(int param_1)

{
  hub_activate(param_1 + -0xd4,2);
  return;
}
