// 功能：处理空中 AT 引擎命令请求：识别 "$OpenFscAtEngine$" 并回送 "$OK,Opened$"。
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
