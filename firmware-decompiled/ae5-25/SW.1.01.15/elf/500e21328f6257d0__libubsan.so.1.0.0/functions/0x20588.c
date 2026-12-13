// 功能：将调用转交给 software_interrupt。
// 名称：FUN_00020588
// 地址：0x20588
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00020588(void)

{
  software_interrupt(0);
  return;
}
