// 功能：XFRM IPv6垃圾回收回调：经函数指针调用状态或策略GC清理过期项。
// 名称：xfrm6_garbage_collect
// 地址：0xc06bb038
// 组件：Linux
// 反编译器：Ghidra 12.2

bool xfrm6_garbage_collect(int param_1)

{
  (*(code *)0x0)(param_1 + -0x7d8);
  return (uint)(*(int *)(param_1 + 4) * 2) < *(uint *)(param_1 + 0x40);
}
