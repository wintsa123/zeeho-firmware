// 功能：构造 SetupPassWord 对象。
// 名称：SetupPassWord
// 地址：0x897d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::SetupPassWord(QRect, bool, QWidget*, SetupPassWord::PassWordType) */

SetupPassWord * __thiscall
SetupPassWord::SetupPassWord
          (SetupPassWord *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,char param_6,undefined4 param_7,undefined4 param_8)

{
  ComPassWord *pCVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  Connection aCStack_4c [4];
  Connection aCStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  QWidget::QWidget((QWidget *)this,param_7,0);
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined ***)(this + 8) = &PTR__SetupPassWord_0018a014;
  *(undefined ***)this = &PTR_metaObject_00189f44;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x20) = param_8;
  *(undefined4 *)(this + 0x24) = 0;
  local_38 = (char *)param_5;
  local_44 = param_2;
  uStack_40 = param_3;
  local_3c = (char *)param_4;
  pCVar1 = operator_new(0x2c);
  ComPassWord::ComPassWord(pCVar1,local_44,uStack_40,local_3c,local_38,this);
  *(ComPassWord **)(this + 0x18) = pCVar1;
  ComPassWord::clearInput();
  QObject::connect(aCStack_4c,*(undefined4 *)(this + 0x18),"2exit()",this,"1exitPassword()",0);
  QMetaObject::Connection::~Connection(aCStack_4c);
  QObject::connect(aCStack_48,*(undefined4 *)(this + 0x18),"2inputFinished(int)",this,
                   "1inputFinished(int)",0);
  QMetaObject::Connection::~Connection(aCStack_48);
  QObject::connect((Connection *)&local_44,this,"2exit()",this,"1exitPassword()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_44);
  QWidget::setGeometry(this);
  uVar3 = *(undefined4 *)(this + 0x18);
  if (param_6 == '\0') {
    *(undefined4 *)(this + 0x1c) = 0;
    QMetaObject::tr((char *)&local_44,(char *)&staticMetaObject,0xafba9);
    ComPassWord::setMessage(uVar3,(Connection *)&local_44);
  }
  else {
    *(undefined4 *)(this + 0x1c) = 1;
    QMetaObject::tr((char *)&local_44,(char *)&staticMetaObject,0xafb9c);
    ComPassWord::setMessage(uVar3,(Connection *)&local_44);
  }
  QString::~QString((QString *)&local_44);
  uVar3 = getSavePassword(this);
  local_44 = 1;
  uStack_40 = 0x21;
  *(undefined4 *)(this + 0x2c) = uVar3;
  local_3c = "src/extendedview/setuppassword.cpp";
  local_38 = "SetupPassWord::SetupPassWord(QRect, bool, QWidget*, SetupPassWord::PassWordType)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aCStack_48,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupPassWord]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"old password:");
  QDebug::operator<<(pQVar2,*(int *)(this + 0x2c));
  QDebug::~QDebug((QDebug *)aCStack_48);
  return this;
}
