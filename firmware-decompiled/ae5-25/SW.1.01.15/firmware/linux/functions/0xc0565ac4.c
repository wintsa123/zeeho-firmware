// 功能：串口 tty 打开入口：调用 tty_port_open 启动端口激活流程。
// 名称：uart_open
// 地址：0xc0565ac4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint uart_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = tty_port_open(*(undefined4 *)(param_1 + 0x168),param_1,param_2,param_4,param_4);
  return uVar1 & (int)uVar1 >> 0x1f;
}
