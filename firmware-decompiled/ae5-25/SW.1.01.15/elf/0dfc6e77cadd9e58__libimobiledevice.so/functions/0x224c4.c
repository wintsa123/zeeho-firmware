// 功能：功能未能确认；可见对 thread_join、thread_free 的调用。
// 名称：syslog_relay_stop_capture
// 地址：0x224c4
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 syslog_relay_stop_capture(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1[1] != 0) {
    uVar1 = *param_1;
    *param_1 = 0;
    thread_join();
    thread_free(param_1[1]);
    *param_1 = uVar1;
    param_1[1] = 0;
  }
  return 0;
}
