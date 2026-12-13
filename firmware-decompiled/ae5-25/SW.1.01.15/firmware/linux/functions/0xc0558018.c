// 功能：将调用转交给 register_sysctl_table。
// 名称：tty_sysctl_init
// 地址：0xc0558018
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_sysctl_init(void)

{
  register_sysctl_table(&DAT_c081d8c8);
  return;
}
