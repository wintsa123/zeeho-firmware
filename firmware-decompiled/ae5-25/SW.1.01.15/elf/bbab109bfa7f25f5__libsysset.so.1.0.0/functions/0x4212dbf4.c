// 功能：FirstFrameMonitor：发送 FlushDoneSignal。
// 名称：sendFlushDoneSignal
// 地址：0x4212dbf4
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::sendFlushDoneSignal() */

void __thiscall FirstFrameMonitor::sendFlushDoneSignal(FirstFrameMonitor *this)

{
  if (this[8] == (FirstFrameMonitor)0x0) {
    this[8] = (FirstFrameMonitor)0x1;
    procFlushDone(this);
    return;
  }
  return;
}
