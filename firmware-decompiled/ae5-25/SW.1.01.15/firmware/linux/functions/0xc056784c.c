// 功能：功能未能确认；可见对 sunplus_uart_sp_psu_activate、sunplus_uart_ops_request_port 的调用。
// 名称：sunplus_uart_ops_config_port
// 地址：0xc056784c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_uart_ops_config_port(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  sunplus_uart_sp_psu_activate();
  if (param_2 << 0x1f < 0) {
    *(undefined4 *)(param_1 + 0xa8) = 199;
    sunplus_uart_ops_request_port(param_1,extraout_r1,extraout_r2,param_4);
    return;
  }
  return;
}
