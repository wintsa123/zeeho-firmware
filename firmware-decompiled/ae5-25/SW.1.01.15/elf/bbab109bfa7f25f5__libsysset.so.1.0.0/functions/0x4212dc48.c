// 功能：FirstFrameMonitor::releaseInstance：实例计数减 1，减到小于 1 时通过实例虚表 +0x10 释放/析构实例并把 instance 置空、计数归零，返回 0。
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
