// 功能：串口发送唤醒：检查激活与 xmit 缓冲到达阈值，唤醒 tty 写等待者。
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
