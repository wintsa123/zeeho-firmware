// 功能：将调用转交给 sys_signalfd4，不传入参数。
// 名称：sys_signalfd
// 地址：0xc04bba7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_signalfd(void)

{
  sys_signalfd4();
  return;
}
