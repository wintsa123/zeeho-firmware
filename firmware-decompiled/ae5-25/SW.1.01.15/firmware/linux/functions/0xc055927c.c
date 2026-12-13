// 功能：将调用转交给 tty_port_put。
// 名称：pty_cleanup
// 地址：0xc055927c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pty_cleanup(int param_1)

{
  tty_port_put(*(undefined4 *)(param_1 + 400));
  return;
}
