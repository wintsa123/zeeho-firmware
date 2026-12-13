// 功能：功能未能确认；可见对 strerror 的调用。
// 名称：FUN_00031f58
// 地址：0x31f58
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

char * FUN_00031f58(int param_1)

{
  char *pcVar1;

  pcVar1 = strerror(param_1);
  if (pcVar1 == (char *)0x0) {
    return "unknown";
  }
  return pcVar1;
}
