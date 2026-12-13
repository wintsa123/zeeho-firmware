// 功能：将调用转交给 __xfrm6_sort，不传入参数。
// 名称：__xfrm6_state_sort
// 地址：0xc06bb570
// 组件：Linux
// 反编译器：Ghidra 12.2

void __xfrm6_state_sort(void)

{
  __xfrm6_sort();
  return;
}
