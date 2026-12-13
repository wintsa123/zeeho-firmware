// 功能：将调用转交给 serio_cleanup。
// 名称：serio_shutdown
// 地址：0xc05e3534
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_shutdown(int param_1)

{
  serio_cleanup(param_1 + -0x108);
  return;
}
