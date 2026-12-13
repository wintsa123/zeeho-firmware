// 功能：FirstFrameMonitor：读取 Instance。
// 名称：getInstance
// 地址：0x4212dc04
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::getInstance() */

FirstFrameMonitor * FirstFrameMonitor::getInstance(void)

{
  FirstFrameMonitor *this;

  if (instance == (FirstFrameMonitor *)0x0) {
    this = operator_new(0x10);
    FirstFrameMonitor(this,(QObject *)0x0);
    instance = this;
  }
  instanceCnt = instanceCnt + 1;
  return instance;
}
