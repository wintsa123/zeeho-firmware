// 功能：将调用转交给 software_interrupt。
// 名称：FUN_000986d4
// 地址：0x986d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000986d4(void)

{
  software_interrupt(0);
  return;
}
