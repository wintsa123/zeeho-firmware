// 功能：将调用转交给 __sigpause。
// 名称：sigpause
// 地址：0x41d977f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void sigpause(int param_1)

{
  __sigpause(param_1,0);
  return;
}
