// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：clickHideFault
// 地址：0x33804
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::clickHideFault() */

DialogControl __thiscall DialogControl::clickHideFault(DialogControl *this)

{
  QDebug *pQVar1;
  DialogControl DVar2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xa8;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "bool DialogControl::clickHideFault()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa8);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickHideFault");
  QString::QString(aQStack_44,"===|clickHideFault: %1");
  QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0x18),0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (*(int *)(this + 0x18) < 0) {
    DVar2 = (DialogControl)0x0;
  }
  else {
    DVar2 = this[0x25];
    if (DVar2 != (DialogControl)0x0) {
      hideFault(this,*(int *)(this + 0x18));
    }
  }
  return DVar2;
}
