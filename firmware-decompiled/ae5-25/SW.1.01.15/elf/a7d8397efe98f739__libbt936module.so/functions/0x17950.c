// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：responseVersion
// 地址：0x17950
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::responseVersion(std::__cxx11::string) */

void __thiscall BT936Module::responseVersion(BT936Module *this,string *param_2)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0xaa;
  local_28 = "bt936module.cpp";
  local_24 = "void BT936Module::responseVersion(std::string)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BT936Module]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xaa);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"----------responseVersion:");
  QDebug::operator<<(pQVar1,*(char **)param_2);
  QDebug::~QDebug(aQStack_34);
  QString::fromUtf8((QString *)&local_30,*(char **)param_2,*(int *)(param_2 + 4));
  uVar2 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(this + 0x20) = local_30;
  local_30 = uVar2;
  QString::~QString((QString *)&local_30);
  std::__cxx11::string::string((string *)&local_30,param_2);
  bt936CallBackVersion(this,(QString *)&local_30);
  std::__cxx11::string::_M_dispose();
  return;
}
