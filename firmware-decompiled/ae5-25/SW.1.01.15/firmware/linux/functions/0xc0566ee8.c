// 功能：功能未能确认；串口的写入路径（uart_write_wakeup），调用 software_udf、tty_port_tty_wakeup。
// 名称：uart_write_wakeup
// 地址：0xc0566ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_write_wakeup(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + 0x58) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0566ef0);
    (*pcVar1)();
  }
  tty_port_tty_wakeup();
  return;
}
