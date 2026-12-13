// 功能：将调用转交给 software_interrupt。
// 名称：FUN_41d88d10
// 地址：0x41d88d10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d88d10(void)

{
  software_interrupt(0);
  return;
}
