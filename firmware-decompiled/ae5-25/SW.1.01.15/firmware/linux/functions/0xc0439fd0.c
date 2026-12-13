// 功能：将调用转交给 __wake_up_common，不传入参数。
// 名称：__wake_up_locked
// 地址：0xc0439fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wake_up_locked(void)

{
  __wake_up_common();
  return;
}
