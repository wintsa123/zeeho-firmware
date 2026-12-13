// 功能：通过过程链接表转发对 QObject::connect 的调用。
// 名称：connect<void(QTimer::*)(QTimer::QPrivateSignal),void(apis::socket_l::CmdSocketClient::*)()>
// 地址：0x2fa24
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void QObject::
     connect<void(QTimer::*)(QTimer::QPrivateSignal),void(apis::socket_l::CmdSocketClient::*)()>
               (void)

{
  connect<void(QTimer::*)(QTimer::QPrivateSignal),void(apis::socket_l::CmdSocketClient::*)()>();
  return;
}
