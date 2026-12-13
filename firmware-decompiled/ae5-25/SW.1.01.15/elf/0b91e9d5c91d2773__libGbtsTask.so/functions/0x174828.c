// 功能：功能未能确认；可见循环处理逻辑。
// 名称：StrATLen
// 地址：0x174828
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00174860) */

void StrATLen(char *param_1)

{
  char cVar1;

  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    while (cVar1 != '\r') {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
  }
  return;
}
