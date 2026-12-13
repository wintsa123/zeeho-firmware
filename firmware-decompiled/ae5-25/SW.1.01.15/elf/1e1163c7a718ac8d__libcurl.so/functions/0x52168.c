// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_00052168
// 地址：0x52168
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * FUN_00052168(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "SSL_ERROR_NONE";
  case 1:
    return "SSL_ERROR_SSL";
  case 2:
    return "SSL_ERROR_WANT_READ";
  case 3:
    return "SSL_ERROR_WANT_WRITE";
  case 4:
    return "SSL_ERROR_WANT_X509_LOOKUP";
  case 5:
    return "SSL_ERROR_SYSCALL";
  case 6:
    return "SSL_ERROR_ZERO_RETURN";
  case 7:
    return "SSL_ERROR_WANT_CONNECT";
  case 8:
    return "SSL_ERROR_WANT_ACCEPT";
  case 9:
    return "SSL_ERROR_WANT_ASYNC";
  case 10:
    return "SSL_ERROR_WANT_ASYNC_JOB";
  default:
    return "SSL_ERROR unknown";
  }
}
