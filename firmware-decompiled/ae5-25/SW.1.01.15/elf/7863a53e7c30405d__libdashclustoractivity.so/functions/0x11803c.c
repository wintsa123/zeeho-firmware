// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slot_keyRe
// 地址：0x11803c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_keyRe() */

Menu __thiscall Menu::slot_keyRe(Menu *this)

{
  Menu MVar1;
  bool bVar2;
  QDebug *pQVar3;
  char *pcVar4;
  int iVar5;
  Menu MVar6;
  Menu MVar7;
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xe4;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "bool Menu::slot_keyRe()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Menu");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"slot_keyRe");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(bool)this[0x82]);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"slot_keyRe");
  QDebug::operator<<(pQVar3,0xe4);
  QDebug::~QDebug(aQStack_40);
  MVar1 = this[0x82];
  if (MVar1 == (Menu)0x0) goto LAB_001180b6;
  QString::QString(aQStack_60,"ZeehoSet");
  (**(code **)**(undefined4 **)(this + 0x20))();
  pcVar4 = (char *)QMetaObject::className();
  QString::QString(aQStack_5c,pcVar4);
  iVar5 = QString::compare(aQStack_60,aQStack_5c,1);
  MVar6 = MVar1;
  if (iVar5 == 0) {
    MVar7 = (Menu)0x0;
  }
  else {
    QString::QString(aQStack_58,"CallInfo");
    (**(code **)**(undefined4 **)(this + 0x20))();
    pcVar4 = (char *)QMetaObject::className();
    QString::QString(aQStack_54,pcVar4);
    iVar5 = QString::compare(aQStack_58,aQStack_54,1);
    MVar7 = MVar1;
    if (iVar5 != 0) {
      QString::QString(aQStack_50,"Music");
      (**(code **)**(undefined4 **)(this + 0x20))();
      pcVar4 = (char *)QMetaObject::className();
      QString::QString(aQStack_4c,pcVar4);
      iVar5 = QString::compare(aQStack_50,aQStack_4c,1);
      if (iVar5 == 0) {
        if (MVar1 == (Menu)0x0) goto LAB_0011833a;
      }
      else {
        QString::QString(aQStack_48,"MessageCenter");
        (**(code **)**(undefined4 **)(this + 0x20))();
        pcVar4 = (char *)QMetaObject::className();
        QString::QString(aQStack_44,pcVar4);
        iVar5 = QString::compare(aQStack_48,aQStack_44,1);
        if (iVar5 != 0) {
          QString::QString((QString *)aQStack_40,"MenuSet");
          (**(code **)**(undefined4 **)(this + 0x20))();
          pcVar4 = (char *)QMetaObject::className();
          QString::QString((QString *)&local_3c,pcVar4);
          iVar5 = QString::compare((QString *)aQStack_40,(QString *)&local_3c,1);
          QString::~QString((QString *)&local_3c);
          QString::~QString((QString *)aQStack_40);
          MVar6 = (Menu)(iVar5 == 0);
        }
        QString::~QString(aQStack_44);
        QString::~QString(aQStack_48);
      }
      QString::~QString(aQStack_4c);
      QString::~QString(aQStack_50);
    }
  }
LAB_0011833a:
  if (MVar7 != (Menu)0x0) {
    QString::~QString(aQStack_54);
    QString::~QString(aQStack_58);
  }
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  if (MVar6 == (Menu)0x0) {
    QTimer::start(*(int *)(this + 0x88));
    (**(code **)(**(int **)(this + 0x20) + 0xd0))(*(int **)(this + 0x20),0);
    QString::QString((QString *)aQStack_40,"Connection");
    (**(code **)**(undefined4 **)(this + 0x20))();
    pcVar4 = (char *)QMetaObject::className();
    QString::QString((QString *)&local_3c,pcVar4);
    iVar5 = QString::compare(aQStack_40,(QString *)&local_3c,1);
    bVar2 = false;
    if ((iVar5 == 0) && (bVar2 = false, this[0x8c] != (Menu)0x0)) {
      bVar2 = *(int *)(*(int *)(this + 0x20) + 0x58) == 0;
    }
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)aQStack_40);
    if (bVar2) {
      MVar1 = this[0x8d];
      if (MVar1 != (Menu)0x0) {
        JumpConnect(SUB41(this,0));
        return MVar1;
      }
    }
    else {
      QString::QString((QString *)aQStack_40,"CustomButtons");
      (**(code **)**(undefined4 **)(this + 0x20))();
      pcVar4 = (char *)QMetaObject::className();
      QString::QString((QString *)&local_3c,pcVar4);
      iVar5 = QString::compare(aQStack_40,(QString *)&local_3c,1);
      MVar6 = (Menu)0x0;
      if (iVar5 == 0) {
        MVar6 = this[0x8c];
      }
      QString::~QString((QString *)&local_3c);
      QString::~QString((QString *)aQStack_40);
      if (MVar6 == (Menu)0x0) {
        return MVar1;
      }
    }
  }
LAB_001180b6:
  local_3c = 1;
  uStack_38 = 0x102;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "bool Menu::slot_keyRe()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Menu");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Menu Back to Instrument!!!");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"slot_keyRe");
  QDebug::operator<<(pQVar3,0x102);
  QDebug::~QDebug(aQStack_40);
  this[0x82] = (Menu)0x0;
  QTimer::stop();
  signal_clearSelect(this);
  return (Menu)0x0;
}
