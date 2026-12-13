// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(QTimer::*)(QTimer::QPrivateSignal),void(OTAModule::*)()>
// 地址：0x16514
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(OTAModule::*)()>(void)

{
  connect<void(QTimer::*)(QTimer::QPrivateSignal),void(OTAModule::*)()>();
  return;
}
