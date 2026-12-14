// 功能：实现 os_daemonize_terminate：处理异常、断言或终止执行流程；调用 unlink，根据条件分支处理。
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
