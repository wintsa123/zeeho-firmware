// 功能：将调用转交给 software_interrupt。
// 名称：FUN_000186bc
// 地址：0x186bc
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000186bc(void)

{
  software_interrupt(0);
  return;
}
