// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::maybeSpace 的调用。
// 名称：slots_lamp_wificontrol
// 地址：0x149430
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::slots_lamp_wificontrol(std::__cxx11::string const&, std::__cxx11::string const&,
   bool) */

void __thiscall
ProblemFeedback::slots_lamp_wificontrol
          (ProblemFeedback *this,string *param_1,string *param_2,bool param_3)

{
  char *pcVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  this[0xb1] = (ProblemFeedback)param_3;
  local_24 = 1;
  uStack_20 = 0x5e;
  local_1c = "../Menu/MenuSet/SystemSet/ProblemFeedback.cpp";
  local_18 = "void ProblemFeedback::slots_lamp_wificontrol(const string&, const string&, bool)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ProblemFeedback::connectflag");
  if (this[0xb1] == (ProblemFeedback)0x0) {
    pcVar1 = "setStaState false";
  }
  else {
    pcVar1 = "setStaState true";
  }
  QTextStream::operator<<(*(QTextStream **)pQVar2,pcVar1 + 0xc);
  pQVar2 = (QDebug *)QDebug::maybeSpace(pQVar2);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_lamp_wificontrol");
  QDebug::operator<<(pQVar2,0x5e);
  QDebug::~QDebug(aQStack_28);
  return;
}
