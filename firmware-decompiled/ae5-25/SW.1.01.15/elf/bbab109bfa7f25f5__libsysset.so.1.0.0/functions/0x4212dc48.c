// 功能：功能未能确认；通过 *instance + 0x10 处的函数指针间接调用。
// 名称：releaseInstance
// 地址：0x4212dc48
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::releaseInstance() */

undefined4 FirstFrameMonitor::releaseInstance(void)

{
  instanceCnt = instanceCnt + -1;
  if (instanceCnt < 1) {
    if (instance != (int *)0x0) {
      (**(code **)(*instance + 0x10))();
      instance = (int *)0x0;
    }
    instanceCnt = 0;
  }
  return 0;
}
