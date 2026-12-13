// 功能：功能未能确认；可见对 clock_gettime 的调用。
// 名称：FUN_00031e30
// 地址：0x31e30
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00031e30(__time_t *param_1,int *param_2)

{
  timespec local_18;

  clock_gettime(1,&local_18);
  if (param_1 != (__time_t *)0x0) {
    *param_1 = local_18.tv_sec;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_18.tv_nsec / 1000;
  }
  return;
}
