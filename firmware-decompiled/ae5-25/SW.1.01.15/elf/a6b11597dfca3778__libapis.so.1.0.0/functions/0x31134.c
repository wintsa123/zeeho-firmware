// 功能：BT936Control：停止 ATResponse。
// 名称：stopATResponse
// 地址：0x31134
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::stopATResponse() */

void __thiscall BT936Control::stopATResponse(BT936Control *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xb3;
  local_1c = "bt936ctrl/bt936control.cpp";
  local_18 = "void BT936Control::stopATResponse()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Control]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb3);
  QDebug::operator<<(pQVar1,"----------stopATResponse ");
  QDebug::~QDebug(aQStack_28);
  QMutex::lock();
  if (0 < *(int *)(this + 0xc)) {
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
  }
  if ((*(int *)(this + 0xc) == 0) && (this[0x10] != (BT936Control)0x0)) {
    this[0x10] = (BT936Control)0x0;
    QThread::wait((ulong)this);
    bt_serial_close(this);
  }
  QMutex::unlock();
  return;
}
