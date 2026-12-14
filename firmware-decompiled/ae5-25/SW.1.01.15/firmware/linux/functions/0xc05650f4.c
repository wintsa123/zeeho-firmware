// 功能：tty_port 关闭回调：检查端口保存状态，调用 uart_port_shutdown 清理端口并复位计数。
// 名称：uart_tty_port_shutdown
// 地址：0xc05650f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_tty_port_shutdown(int param_1)

{
  int iVar1;
  code *pcVar2;

  if (*(int *)(param_1 + 0xc4) == 0) {
    warn_slowpath_fmt("drivers/tty/serial/serial_core.c",0x5ef,"detached port still initialized!\n")
    ;
    return;
  }
  disableIRQinterrupts();
  (**(code **)(*(int *)(*(int *)(param_1 + 0xc4) + 0xac) + 0x20))();
  enableIRQinterrupts();
  uart_port_shutdown(param_1);
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfffffffd;
  if (*(int *)(param_1 + 0xa8) != 3) {
    iVar1 = *(int *)(param_1 + 0xc4);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(*(int *)(iVar1 + 0xac) + 0x40), pcVar2 != (code *)0x0))
    {
      (*pcVar2)(iVar1,3);
    }
    *(undefined4 *)(param_1 + 0xa8) = 3;
  }
  return;
}
