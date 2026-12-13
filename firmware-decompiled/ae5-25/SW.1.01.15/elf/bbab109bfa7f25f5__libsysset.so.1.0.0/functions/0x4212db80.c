// 功能：构造 FirstFrameMonitor 对象。
// 名称：FirstFrameMonitor
// 地址：0x4212db80
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* FirstFrameMonitor::FirstFrameMonitor(QObject*) */

FirstFrameMonitor * __thiscall
FirstFrameMonitor::FirstFrameMonitor(FirstFrameMonitor *this,QObject *param_1)

{
  undefined4 uVar1;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_42148308;
  this[8] = (FirstFrameMonitor)0x0;
  uVar1 = QObject::startTimer(this,1000,1);
  *(undefined4 *)(this + 0xc) = uVar1;
  return this;
}
