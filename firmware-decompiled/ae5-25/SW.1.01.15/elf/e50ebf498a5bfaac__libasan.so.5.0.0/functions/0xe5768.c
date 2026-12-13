// 功能：将调用转交给 software_interrupt。
// 名称：thunk_FUN_000e3670
// 地址：0xe5768
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void thunk_FUN_000e3670(void)

{
  software_interrupt(0);
  return;
}
