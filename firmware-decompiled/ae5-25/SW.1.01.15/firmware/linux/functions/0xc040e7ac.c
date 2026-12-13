// 功能：将调用转交给 randomize_page。
// 名称：arch_randomize_brk
// 地址：0xc040e7ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_randomize_brk(int param_1)

{
  randomize_page(*(undefined4 *)(param_1 + 0x84),0x2000000);
  return;
}
