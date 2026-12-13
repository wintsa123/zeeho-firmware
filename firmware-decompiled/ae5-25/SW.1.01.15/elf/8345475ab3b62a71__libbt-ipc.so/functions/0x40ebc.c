// 功能：功能未能确认；可见对 memcmp、app_send_data_packet 的调用。
// 名称：app_handle_air_cmd_request
// 地址：0x40ebc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 app_handle_air_cmd_request(void *param_1,int param_2)

{
  int iVar1;

  if ((param_2 == 0x11) && (iVar1 = memcmp(param_1,"$OpenFscAtEngine$",0x11), iVar1 == 0)) {
    app_send_data_packet("$OK,Opened$",0xb);
    return 1;
  }
  return 0;
}
