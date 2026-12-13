// 功能：功能未能确认；可见对 strerror 的调用。
// 名称：FUN_4202eac8
// 地址：0x4202eac8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * FUN_4202eac8(int param_1)

{
  char *pcVar1;

  pcVar1 = strerror(param_1);
  if (pcVar1 == (char *)0x0) {
    return "unknown";
  }
  return pcVar1;
}
