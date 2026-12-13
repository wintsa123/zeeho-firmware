// 功能：功能未能确认；串口的处理路径（uart_handle_cts_change），调用 software_udf、tty_port_tty_wakeup。
// 名称：uart_handle_cts_change
// 地址：0xc0566470
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_handle_cts_change(int param_1,int param_2)

{
  code *pcVar1;

  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  if ((*(uint *)(param_1 + 0x98) & 9) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x9c) == 0) {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x9c) = 1;
                    /* WARNING: Could not recover jumptable at 0xc05664bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 0xac) + 0xc))();
      return;
    }
  }
  else if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0;
    (**(code **)(*(int *)(param_1 + 0xac) + 0x10))();
    if (*(int *)(param_1 + 0x58) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc05664c0);
      (*pcVar1)();
    }
    tty_port_tty_wakeup();
    return;
  }
  return;
}
