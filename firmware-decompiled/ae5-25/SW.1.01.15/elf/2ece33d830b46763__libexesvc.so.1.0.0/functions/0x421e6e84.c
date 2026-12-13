// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、readResumeActivity 的调用。
// 名称：prepare4ActivityResume
// 地址：0x421e6e84
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::prepare4ActivityResume() */

undefined4 __thiscall ExeSvcControl::prepare4ActivityResume(ExeSvcControl *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined4 *local_3c;
  QDebug aQStack_38 [4];
  AutoPrint aAStack_34 [8];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  AutoPrint::AutoPrint(aAStack_34,"[exeSVC]","prepare4ActivityResume");
  local_3c = &QArrayData::shared_null;
  readResumeActivity(this,(QString *)&local_3c);
  local_2c = 1;
  uStack_28 = 0xb9;
  local_24 = "src/exesvc_svc.cpp";
  local_20 = "int ExeSvcControl::prepare4ActivityResume()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"resume ");
  QDebug::operator<<(pQVar1,(QString *)&local_3c);
  QDebug::~QDebug(aQStack_38);
  uVar2 = checkActivityInfo(this,(QString *)&local_3c,(QSharedPointer *)(this + 0xc));
  QString::~QString((QString *)&local_3c);
  AutoPrint::~AutoPrint(aAStack_34);
  return uVar2;
}
