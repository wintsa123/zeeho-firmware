// 功能：实现 curl_share_strerror：处理相关业务逻辑；使用字符串 "No error"，按多分支选择处理路径，返回处理结果。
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
