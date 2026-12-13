// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiControl::*)()>
// 地址：0x2eef8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiControl::*)()>(void)

{
  connect<void(QTimer::*)(QTimer::QPrivateSignal),void(WifiControl::*)()>();
  return;
}
