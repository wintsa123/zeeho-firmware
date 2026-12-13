// 功能：将调用转交给 proc_sys_call_handler，不传入参数。
// 名称：proc_sys_write
// 地址：0xc04cb17c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_sys_write(void)

{
  proc_sys_call_handler();
  return;
}
