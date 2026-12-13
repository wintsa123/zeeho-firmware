// 功能：DialogConnect ReInit 中可见隐藏控件、启动定时器，间接调用目标待核。
// 名称：ReInit
// 地址：0x1368c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::ReInit(QSharedPointer<OperatorWidget>) */

void __thiscall DialogConnect::ReInit(DialogConnect *this,QSharedPointer *param_2)

{
  QDebug *pQVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  QString *pQVar7;
  QString *pQVar8;
  QString *pQVar9;
  undefined4 *local_48;
  QDebug aQStack_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QSharedPointer<OperatorWidget>::operator=((QSharedPointer<OperatorWidget> *)(this + 0x28),param_2)
  ;
  QList<QSharedPointer<OperatorWidget>>::append
            ((QList<QSharedPointer<OperatorWidget>> *)(this + 0x98),param_2);
  QWidget::hide();
  if (*(int *)(this + 0x28) != 0) {
    local_3c = 1;
    local_38 = 0xbb;
    local_34 = "../Menu/Dialog/DialogConnect.cpp";
    local_30 = "virtual void DialogConnect::ReInit(QSharedPointer<OperatorWidget>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_44,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
    (**(code **)**(undefined4 **)(this + 0x28))();
    pcVar2 = (char *)QMetaObject::className();
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
    QDebug::operator<<(pQVar1,0xbb);
    QDebug::~QDebug(aQStack_44);
  }
  QFont::QFont((QFont *)aQStack_44);
  QFont::setPixelSize((int)aQStack_44);
  QString::QString((QString *)&local_3c,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_44);
  QString::~QString((QString *)&local_3c);
  QFont::setWeight((int)aQStack_44);
  iVar3 = Api_BtPhone::getInstance();
  iVar4 = *(int *)(iVar3 + 0x60);
  pQVar8 = (QString *)(iVar3 + 0x84);
  pQVar7 = (QString *)(iVar3 + 0x88);
  pQVar9 = (QString *)(iVar3 + 0x8c);
  local_3c = 1;
  if (iVar4 == 3) {
    local_38 = 199;
    local_34 = "../Menu/Dialog/DialogConnect.cpp";
    local_30 = "virtual void DialogConnect::ReInit(QSharedPointer<OperatorWidget>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_48,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar7);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar9);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
    QDebug::operator<<(pQVar1,199);
    QDebug::~QDebug((QDebug *)&local_48);
    uVar5 = 1;
  }
  else {
    if (iVar4 != 4) {
      if (iVar4 == 5) {
        local_38 = 0xce;
        local_34 = "../Menu/Dialog/DialogConnect.cpp";
        local_30 = "virtual void DialogConnect::ReInit(QSharedPointer<OperatorWidget>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_48,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar8);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar7);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar9);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
        QDebug::operator<<(pQVar1,0xce);
        QDebug::~QDebug((QDebug *)&local_48);
        iVar4 = *(int *)(this + 0x7c);
        *(undefined4 *)(this + 0x44) = 3;
        if ((iVar4 != 0) && (*(int *)(iVar4 + 8) < 0)) {
          QTimer::start(iVar4);
        }
        if (*(int *)(this + 0x84) == 0) {
          local_48 = &QArrayData::shared_null;
        }
        else {
          Api_BtPhone::api_getCalltime();
        }
        puVar6 = *(undefined4 **)(this + 0x70);
        *(undefined4 **)(this + 0x70) = local_48;
        local_48 = puVar6;
        QString::~QString((QString *)&local_48);
        QString::right((int)&local_3c);
        uVar5 = *(undefined4 *)(this + 0x70);
        *(undefined4 *)(this + 0x70) = local_3c;
        local_3c = uVar5;
        QString::~QString((QString *)&local_3c);
      }
      else {
        local_38 = 0xd8;
        local_34 = "../Menu/Dialog/DialogConnect.cpp";
        local_30 = "virtual void DialogConnect::ReInit(QSharedPointer<OperatorWidget>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_48,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar8);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar7);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar9);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
        QDebug::operator<<(pQVar1,0xd8);
        QDebug::~QDebug((QDebug *)&local_48);
        slot_callidle(this);
      }
      goto LAB_001369f6;
    }
    local_38 = 0xcb;
    local_34 = "../Menu/Dialog/DialogConnect.cpp";
    local_30 = "virtual void DialogConnect::ReInit(QSharedPointer<OperatorWidget>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_48,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar7);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pQVar9);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
    QDebug::operator<<(pQVar1,0xcb);
    QDebug::~QDebug((QDebug *)&local_48);
    uVar5 = 2;
  }
  *(undefined4 *)(this + 0x44) = uVar5;
LAB_001369f6:
  if (*(int *)(*(int *)(iVar3 + 0x84) + 4) != 0) {
    pQVar7 = pQVar8;
  }
  QString::operator=((QString *)(this + 0x68),pQVar7);
  (**(code **)(*(int *)this + 0x114))(this);
  iVar3 = Menu::GetInstance((QWidget *)0x0);
  FUN_00135a68(iVar3 + 0x88);
  QFont::~QFont((QFont *)aQStack_44);
  return;
}
