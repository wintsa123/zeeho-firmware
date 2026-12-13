// 功能：功能未能确认；串口的关闭路径（uart_close），调用 tty_port_close。
// 名称：uart_close
// 地址：0xc05666cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_close(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x168) == 0) {
    iVar1 = *(int *)(param_1 + 0x14) * 200 +
            *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x70) + 0x1c);
    disableIRQinterrupts();
    *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + -1;
    enableIRQinterrupts();
    return;
  }
  tty_port_close(*(undefined4 *)(param_1 + 400),param_1,param_2);
  return;
}
