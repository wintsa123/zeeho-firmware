// 功能：功能未能确认；串口的关闭路径（uart_port_shutdown），调用 __wake_up、synchronize_irq。
// 名称：uart_port_shutdown
// 地址：0xc05646b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_port_shutdown(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc4);
  __wake_up(param_1 + 0x68,1,1,0);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(*(int *)(iVar1 + 0xac) + 0x30))(iVar1);
  synchronize_irq(*(undefined4 *)(iVar1 + 0x3c));
  return;
}
