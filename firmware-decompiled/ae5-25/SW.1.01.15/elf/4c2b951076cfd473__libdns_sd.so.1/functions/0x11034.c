// 功能：功能未能确认；可见循环处理逻辑。
// 名称：entry
// 地址：0x11034
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

bool processEntry entry(char *param_1)

{
  char cVar1;

  while ((cVar1 = *param_1, cVar1 != '\0' && ((byte)param_1[1] != 0))) {
    if (cVar1 == '\\') {
      if ((((byte)param_1[1] - 0x30 < 10) && ((byte)param_1[2] - 0x30 < 10)) &&
         ((byte)param_1[3] - 0x30 < 10)) {
        param_1 = param_1 + 4;
      }
      else {
        param_1 = param_1 + 2;
      }
    }
    else {
      param_1 = param_1 + 1;
    }
  }
  return cVar1 == '.';
}
