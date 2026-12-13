// 功能：将调用转交给 clockevents_shutdown。
// 名称：tick_suspend_local
// 地址：0xc044ec9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_suspend_local(void)

{
  clockevents_shutdown(DAT_c0816c20);
  return;
}
