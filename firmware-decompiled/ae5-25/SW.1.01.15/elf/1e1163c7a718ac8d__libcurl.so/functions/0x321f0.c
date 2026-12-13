// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_000321f0
// 地址：0x321f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * FUN_000321f0(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "Too long hexadecimal number";
  case 2:
    return "Illegal or missing hexadecimal sequence";
  case 3:
    return "Malformed encoding found";
  case 4:
    return "Bad content-encoding found";
  case 5:
    return "Out of memory";
  case 6:
    return "";
  default:
    return "OK";
  }
}
