// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DialogConnect::*)()>
// 地址：0xa91a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DialogConnect::*)()>(void)

{
  connect<void(QTimer::*)(QTimer::QPrivateSignal),void(DialogConnect::*)()>();
  return;
}
