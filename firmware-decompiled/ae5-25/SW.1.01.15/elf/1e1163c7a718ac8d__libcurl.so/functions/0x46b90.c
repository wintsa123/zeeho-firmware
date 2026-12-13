// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：curl_share_strerror
// 地址：0x46b90
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * curl_share_strerror(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "No error";
  case 1:
    return "Unknown share option";
  case 2:
    return "Share currently in use";
  case 3:
    return "Invalid share handle";
  case 4:
    return "Out of memory";
  case 5:
    return "Feature not enabled in this library";
  default:
    return "CURLSHcode unknown";
  }
}
