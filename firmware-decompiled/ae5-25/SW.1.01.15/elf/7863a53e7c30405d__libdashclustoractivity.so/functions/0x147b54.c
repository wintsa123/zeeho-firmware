// 功能：CustomFunction：检查 ReUpload。
// 名称：checkReUpload
// 地址：0x147b54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::checkReUpload() */

void __thiscall CustomFunction::checkReUpload(CustomFunction *this)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 *puVar4;
  QDebug aQStack_d0 [4];
  QDateTime aQStack_cc [4];
  QDebug aQStack_c8 [4];
  QDebug aQStack_c4 [4];
  QString aQStack_c0 [4];
  int local_bc [2];
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char local_a8 [132];

  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  property_get("persist.sys.feedback",local_a8,"0");
  QString::QString((QString *)local_bc,local_a8);
  iVar1 = QString::toInt((bool *)local_bc,0);
  QString::~QString((QString *)local_bc);
  if (iVar1 == 1) {
    iVar2 = WifiControl::getInstance();
    *(int *)(this + 0x34) = iVar2;
    if (iVar2 != 0) {
      local_bc[1] = 0x231;
      local_b4 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      local_b0 = "void CustomFunction::checkReUpload()";
      local_ac = "default";
      local_bc[0] = iVar1;
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_d0,"[BaseTheme]");
      QDebug::QDebug(aQStack_c8,pQVar3);
      QDateTime::currentDateTime();
      ::operator<<(aQStack_c4,aQStack_c8,aQStack_cc);
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_c4,"checkReUpload");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x231);
      QString::QString(aQStack_c0,"CustomFunction::checkReUpload_start");
      puVar4 = (undefined4 *)QDebug::operator<<(pQVar3,aQStack_c0);
      endl((QTextStream *)*puVar4);
      QString::~QString(aQStack_c0);
      QDebug::~QDebug(aQStack_c4);
      QDateTime::~QDateTime(aQStack_cc);
      QDebug::~QDebug(aQStack_c8);
      QDebug::~QDebug(aQStack_d0);
      WifiControl::setStaState(SUB41(*(undefined4 *)(this + 0x34),0));
      QObject::connect((QString *)local_bc,*(undefined4 *)(this + 0x34),
                       "2staConnComplete(const string&,const string&,bool)",this,
                       "1slots_lamp_wificontrol(const string&,const string&,bool)",0);
      QMetaObject::Connection::~Connection((QString *)local_bc);
    }
  }
  return;
}
