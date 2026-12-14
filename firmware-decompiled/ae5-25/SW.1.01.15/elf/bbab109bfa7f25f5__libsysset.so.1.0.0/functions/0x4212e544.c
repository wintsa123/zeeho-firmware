// 功能：FirstFrameMonitor::procFlushDone 的槽/包装：以当前对象、staticMetaObject 和索引 0 调用 0x421285f8 处的元对象激活辅助，通知外部处理流程刷新完成。
// 名称：procFlushDone
// 地址：0x4212e544
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::procFlushDone() */

void __thiscall FirstFrameMonitor::procFlushDone(FirstFrameMonitor *this)

{
  (*(code *)&LAB_421285f8)(this,&staticMetaObject,0);
  return;
}
