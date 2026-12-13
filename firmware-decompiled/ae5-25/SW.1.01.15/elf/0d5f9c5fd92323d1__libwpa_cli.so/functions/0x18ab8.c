// 功能：功能未能确认；可见对 wpa_printf、eloop_register_read_sock 的调用。
// 名称：wpa_cli_register_cmd_sock
// 地址：0x18ab8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4
wpa_cli_register_cmd_sock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    wpa_printf(5,"Invalid parameter, wpa_cli_register_cmd_sock fail!");
  }
  else if (*(int *)(param_1 + 0x24) != 0) {
    eloop_register_read_sock(*(int *)(param_1 + 0x24),&LAB_00015c24_1,0,param_1,param_4);
    return 0;
  }
  return 0xffffffff;
}
