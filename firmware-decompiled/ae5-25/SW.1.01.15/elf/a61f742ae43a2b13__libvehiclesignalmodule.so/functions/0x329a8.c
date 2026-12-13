// 功能：logctrl：创建 DialogWithCause。
// 名称：createDialogWithCause
// 地址：0x329a8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::createDialogWithCause(QString) */

void __thiscall logctrl::createDialogWithCause(logctrl *this,QString *param_2)

{
  QDebug *pQVar1;
  QTextStream *pQVar2;
  QDebug aQStack_30 [4];
  int *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (int *)0x1;
  uStack_28 = 0xd7;
  local_24 = "logctrl/logctrl.cpp";
  local_20 = "void logctrl::createDialogWithCause(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"createDialogWithCause");
  pQVar2 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
  pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,param_2);
  QTextStream::operator<<(pQVar2,'\"');
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_30);
  local_2c = *(int **)param_2;
  if (1 < *local_2c + 1U) {
    QBasicAtomicOps<4>::ref<int>(local_2c);
  }
  saveReadmeFileInfo(this,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  this[0x24] = (logctrl)0x1;
  createDialog(this);
  return;
}
