// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：signalfd_cleanup
// 地址：0xc04bb918
// 组件：Linux
// 反编译器：Ghidra 12.2

void signalfd_cleanup(int param_1)

{
  if (param_1 + 0x504 == *(int *)(param_1 + 0x504)) {
    return;
  }
  __wake_up(param_1 + 0x504,3,1,0x4010);
  return;
}
