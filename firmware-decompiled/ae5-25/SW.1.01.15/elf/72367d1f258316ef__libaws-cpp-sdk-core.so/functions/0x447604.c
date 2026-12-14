// 功能：把 HTTP 状态码转换为标准原因短语：覆盖 1xx、2xx、3xx、4xx、5xx 常见状态码，未知状态码返回空字符串
// 名称：aws_http_status_text
// 地址：0x447604
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_http_status_text(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 100:
    pcVar1 = "Continue";
    break;
  case 0x65:
    pcVar1 = "Switching Protocols";
    break;
  case 0x66:
    pcVar1 = "Processing";
    break;
  case 0x67:
    pcVar1 = "Early Hints";
    break;
  default:
    pcVar1 = "";
    break;
  case 200:
    pcVar1 = "OK";
    break;
  case 0xc9:
    pcVar1 = "Created";
    break;
  case 0xca:
    pcVar1 = "Accepted";
    break;
  case 0xcb:
    pcVar1 = "Non-Authoritative Information";
    break;
  case 0xcc:
    pcVar1 = "No Content";
    break;
  case 0xcd:
    pcVar1 = "Reset Content";
    break;
  case 0xce:
    pcVar1 = "Partial Content";
    break;
  case 0xcf:
    pcVar1 = "Multi-Status";
    break;
  case 0xd0:
    pcVar1 = "Already Reported";
    break;
  case 0xe2:
    pcVar1 = "IM Used";
    break;
  case 300:
    pcVar1 = "Multiple Choices";
    break;
  case 0x12d:
    pcVar1 = "Moved Permanently";
    break;
  case 0x12e:
    pcVar1 = "Found";
    break;
  case 0x12f:
    pcVar1 = "See Other";
    break;
  case 0x130:
    pcVar1 = "Not Modified";
    break;
  case 0x131:
    pcVar1 = "Use Proxy";
    break;
  case 0x133:
    pcVar1 = "Temporary Redirect";
    break;
  case 0x134:
    pcVar1 = "Permanent Redirect";
    break;
  case 400:
    pcVar1 = "Bad Request";
    break;
  case 0x191:
    pcVar1 = "Unauthorized";
    break;
  case 0x192:
    pcVar1 = "Payment Required";
    break;
  case 0x193:
    pcVar1 = "Forbidden";
    break;
  case 0x194:
    pcVar1 = "Not Found";
    break;
  case 0x195:
    pcVar1 = "Method Not Allowed";
    break;
  case 0x196:
    pcVar1 = "Not Acceptable";
    break;
  case 0x197:
    pcVar1 = "Proxy Authentication Required";
    break;
  case 0x198:
    pcVar1 = "Request Timeout";
    break;
  case 0x199:
    pcVar1 = "Conflict";
    break;
  case 0x19a:
    pcVar1 = "Gone";
    break;
  case 0x19b:
    pcVar1 = "Length Required";
    break;
  case 0x19c:
    pcVar1 = "Precondition Failed";
    break;
  case 0x19d:
    pcVar1 = "Payload Too Large";
    break;
  case 0x19e:
    pcVar1 = "URI Too Long";
    break;
  case 0x19f:
    pcVar1 = "Unsupported Media Type";
    break;
  case 0x1a0:
    pcVar1 = "Range Not Satisfiable";
    break;
  case 0x1a1:
    pcVar1 = "Expectation Failed";
    break;
  case 0x1a5:
    pcVar1 = "Misdirected Request";
    break;
  case 0x1a6:
    pcVar1 = "Unprocessable Entity";
    break;
  case 0x1a7:
    pcVar1 = "Locked";
    break;
  case 0x1a8:
    pcVar1 = "Failed Dependency";
    break;
  case 0x1a9:
    pcVar1 = "Too Early";
    break;
  case 0x1aa:
    pcVar1 = "Upgrade Required";
    break;
  case 0x1ac:
    pcVar1 = "Precondition Required";
    break;
  case 0x1ad:
    pcVar1 = "Too Many Requests";
    break;
  case 0x1af:
    pcVar1 = "Request Header Fields Too Large";
    break;
  case 0x1c3:
    pcVar1 = "Unavailable For Legal Reasons";
    break;
  case 500:
    pcVar1 = "Internal Server Error";
    break;
  case 0x1f5:
    pcVar1 = "Not Implemented";
    break;
  case 0x1f6:
    pcVar1 = "Bad Gateway";
    break;
  case 0x1f7:
    pcVar1 = "Service Unavailable";
    break;
  case 0x1f8:
    pcVar1 = "Gateway Timeout";
    break;
  case 0x1f9:
    pcVar1 = "HTTP Version Not Supported";
    break;
  case 0x1fa:
    pcVar1 = "Variant Also Negotiates";
    break;
  case 0x1fb:
    pcVar1 = "Insufficient Storage";
    break;
  case 0x1fc:
    pcVar1 = "Loop Detected";
    break;
  case 0x1fe:
    pcVar1 = "Not Extended";
    break;
  case 0x1ff:
    pcVar1 = "Network Authentication Required";
  }
  return pcVar1;
}
