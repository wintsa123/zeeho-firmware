// 功能：功能未能确认；可见对 software_interrupt、strtof64 的调用。
// 名称：__default_sa_restorer
// 地址：0x41d97eb0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __default_sa_restorer(char *param_1)

{
  software_interrupt(0);
  software_interrupt(0);
  strtof64(param_1,(char **)0x0);
  return;
}
