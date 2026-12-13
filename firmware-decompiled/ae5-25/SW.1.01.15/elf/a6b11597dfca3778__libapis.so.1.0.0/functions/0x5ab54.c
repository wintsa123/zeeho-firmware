// 功能：发出 CmdSocketClient 的 signalCancelOtaReq 信号。
// 名称：signalCancelOtaReq
// 地址：0x5ab54
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::signalCancelOtaReq() */

void __thiscall apis::socket_l::CmdSocketClient::signalCancelOtaReq(CmdSocketClient *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xb,(void **)0x0);
  return;
}
