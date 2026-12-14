// 功能：析构过滤器对象（调用 FUN_000a72ce 销毁负向与正向成员）并返回原对象。
// 名称：FUN_000a7622
// 地址：0xa7622
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

int FUN_000a7622(int param_1)

{
  FUN_000a72ce(param_1 + 0x28);
  FUN_000a72ce(param_1);
  return param_1;
}
