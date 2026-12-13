// 功能：析构 FirstFrameMonitor 对象。
// 名称：~FirstFrameMonitor
// 地址：0x4212dbe0
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::~FirstFrameMonitor() */

FirstFrameMonitor * __thiscall FirstFrameMonitor::~FirstFrameMonitor(FirstFrameMonitor *this)

{
  ~FirstFrameMonitor(this);
  operator_delete(this,0x10);
  return this;
}
