// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromStdString 的调用。
// 名称：slot_Version
// 地址：0x15fc34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::slot_Version(std::__cxx11::string) */

void __thiscall SystemUpgrade::slot_Version(SystemUpgrade *this,string *param_2)

{
  QDebug *pQVar1;
  QString *pQVar2;
  QDebug aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0xd3;
  local_2c = "../Menu/Upgrade/systemupgrade.cpp";
  local_28 = "void SystemUpgrade::slot_Version(std::string)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_3c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SystemUpgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_Version");
  QString::fromStdString(aQStack_38,param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_Version");
  QDebug::operator<<(pQVar1,0xd3);
  QString::~QString(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  pQVar2 = *(QString **)(this + 0xa8);
  QString::QString(aQStack_38,"CF OS ");
  QString::fromStdString((QString *)&local_34,param_2);
  QString::append(aQStack_38);
  QLabel::setText(pQVar2);
  QString::~QString((QString *)&local_34);
  QString::~QString(aQStack_38);
  return;
}
