// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：rt_mutex_destroy
// 地址：0xc043af44
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_destroy(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  warn_slowpath_null("kernel/locking/rtmutex.c",0x64f);
  return;
}
