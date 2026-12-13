// 功能：将调用转交给 software_interrupt。
// 名称：FUN_0009e9fa
// 地址：0x9e9fa
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009e9fa(void)

{
  software_interrupt(0);
  return;
}
