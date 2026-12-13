// 功能：将调用转交给 software_interrupt。
// 名称：FUN_41011190
// 地址：0x41011190
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41011190(void)

{
  software_interrupt(0);
  return;
}
