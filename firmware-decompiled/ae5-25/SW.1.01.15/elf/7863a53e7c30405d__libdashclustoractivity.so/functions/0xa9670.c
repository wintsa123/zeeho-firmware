// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BtFindDevice::*)()>
// 地址：0xa9670
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BtFindDevice::*)()>(void)

{
  connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BtFindDevice::*)()>();
  return;
}
