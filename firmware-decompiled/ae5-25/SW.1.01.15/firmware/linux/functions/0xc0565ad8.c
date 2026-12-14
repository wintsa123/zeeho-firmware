// 功能：串口 tty 安装入口：调用 tty_standard_install 完成标准 tty 安装。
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
