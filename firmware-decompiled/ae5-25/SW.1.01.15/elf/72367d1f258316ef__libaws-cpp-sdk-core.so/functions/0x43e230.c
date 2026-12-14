// 功能：把 HTTP/2 帧类型编号转换为名称字符串，未知类型返回 **UNKNOWN**
// 名称：aws_h2_frame_type_to_str
// 地址：0x43e230
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_h2_frame_type_to_str(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "DATA";
    break;
  case 1:
    pcVar1 = "HEADERS";
    break;
  case 2:
    pcVar1 = "PRIORITY";
    break;
  case 3:
    pcVar1 = "RST_STREAM";
    break;
  case 4:
    pcVar1 = "SETTINGS";
    break;
  case 5:
    pcVar1 = "PUSH_PROMISE";
    break;
  case 6:
    pcVar1 = "PING";
    break;
  case 7:
    pcVar1 = "GOAWAY";
    break;
  case 8:
    pcVar1 = "WINDOW_UPDATE";
    break;
  case 9:
    pcVar1 = "CONTINUATION";
    break;
  default:
    pcVar1 = "**UNKNOWN**";
  }
  return pcVar1;
}
