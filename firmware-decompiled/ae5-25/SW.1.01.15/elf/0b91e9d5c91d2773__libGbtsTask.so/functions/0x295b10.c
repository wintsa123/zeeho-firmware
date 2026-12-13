// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：CsrHciTransportCreate
// 地址：0x295b10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrHciTransportCreate(undefined4 param_1)

{
  DAT_00485c14 = param_1;
  fprintf(stdout,"[GOC-D] HciTransportCreate%s","\n");
  CsrTmBlueCoreTransportRegisterMsgRx(param_1,&LAB_002958f8_1);
  return param_1;
}
