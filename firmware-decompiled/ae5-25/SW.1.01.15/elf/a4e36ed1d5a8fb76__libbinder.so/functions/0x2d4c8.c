// 功能：功能未能确认；可见对 flushCommands、ioctl 的调用。
// 名称：threadDestructor
// 地址：0x2d4c8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::threadDestructor(void*) */

void android::IPCThreadState::threadDestructor(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  flushCommands(param_1);
  if (0 < *(int *)(*(int *)param_1 + 4)) {
    ioctl(*(int *)(*(int *)param_1 + 4),0x40046208,0);
  }
  ~IPCThreadState(param_1);
  operator_delete(param_1,0xa4);
  return;
}
