// 功能：将调用转交给 software_interrupt。
// 名称：FUN_000205b8
// 地址：0x205b8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000205b8(void)

{
  software_interrupt(0);
  return;
}
