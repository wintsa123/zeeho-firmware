// 功能：发出 CmdSocketClient 的 signalTransferDataProgress 信号。
// 名称：signalTransferDataProgress
// 地址：0x5aa14
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::signalTransferDataProgress(int) */

void __thiscall
apis::socket_l::CmdSocketClient::signalTransferDataProgress(CmdSocketClient *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
