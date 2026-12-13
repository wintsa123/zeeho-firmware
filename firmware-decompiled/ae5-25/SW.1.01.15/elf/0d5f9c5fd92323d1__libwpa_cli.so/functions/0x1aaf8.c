// 功能：功能未能确认；可见对 unlink 的调用。
// 名称：os_daemonize_terminate
// 地址：0x1aaf8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void os_daemonize_terminate(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  unlink(param_1);
  return;
}
