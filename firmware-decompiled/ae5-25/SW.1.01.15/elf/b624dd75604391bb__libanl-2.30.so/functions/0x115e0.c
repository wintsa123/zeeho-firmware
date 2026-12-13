// 功能：将调用转交给 software_interrupt。
// 名称：FUN_000115e0
// 地址：0x115e0
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_000115e0(void)

{
  software_interrupt(0);
  return;
}
