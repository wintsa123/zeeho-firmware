// 功能：功能未能确认；可见对 tty_standard_install 的调用。
// 名称：uart_install
// 地址：0xc0565ad8
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_install(int param_1,int param_2)

{
  *(int *)(param_2 + 0x168) =
       *(int *)(param_2 + 0x14) * 200 + *(int *)(*(int *)(param_1 + 0x70) + 0x1c);
  tty_standard_install();
  return;
}
