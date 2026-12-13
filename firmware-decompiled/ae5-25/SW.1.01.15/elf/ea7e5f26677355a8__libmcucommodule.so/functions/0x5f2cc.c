// 功能：功能未能确认；可见对 QMessageLogger::debug、QString::fromUtf8 的调用。
// 名称：connComplete
// 地址：0x5f2cc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* ATETest::connComplete(std::__cxx11::string const&, std::__cxx11::string const&, bool) */

void __thiscall ATETest::connComplete(ATETest *this,string *param_1,string *param_2,bool param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_34 [4];
  QString aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  if (param_3) {
    local_28 = 0x60;
    local_24 = "ate.cpp";
    local_20 = "void ATETest::connComplete(const string&, const string&, bool)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT][ate]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connComplete");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connected:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," connected to ");
    QString::fromUtf8(aQStack_30,*(char **)param_2,-1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_30);
    QDebug::operator<<(pQVar1,endl);
  }
  else {
    local_28 = 100;
    local_24 = "ate.cpp";
    local_20 = "void ATETest::connComplete(const string&, const string&, bool)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT][ate]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connComplete");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connect failed:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(char **)param_1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," connected to ");
    QString::fromUtf8(aQStack_30,*(char **)param_2,-1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_30);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," failed!");
    QDebug::operator<<(pQVar1,endl);
  }
  QString::~QString(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  return;
}
