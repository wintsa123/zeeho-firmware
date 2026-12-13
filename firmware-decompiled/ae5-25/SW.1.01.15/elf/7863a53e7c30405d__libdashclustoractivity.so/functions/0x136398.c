// 功能：DialogConnect slot_callidle 中可见停止定时器、隐藏控件、启动定时器，间接调用目标待核。
// 名称：slot_callidle
// 地址：0x136398
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DialogConnect::slot_callidle() */

void __thiscall DialogConnect::slot_callidle(DialogConnect *this)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  Menu *pMVar4;
  QDebug aQStack_30 [4];
  undefined4 *local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (undefined4 *)0x1;
  local_28 = 0x153;
  local_24 = "../Menu/Dialog/DialogConnect.cpp";
  local_20 = "void DialogConnect::slot_callidle()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
  pQVar1 = (QDebug *)
           QDebug::operator<<(pQVar1,*(int *)(*(int *)(this + 0x98) + 0xc) -
                                     *(int *)(*(int *)(this + 0x98) + 8));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_callidle");
  QDebug::operator<<(pQVar1,0x153);
  QDebug::~QDebug(aQStack_30);
  iVar2 = Menu::GetInstance((QWidget *)0x0);
  if ((*(char *)(iVar2 + 0x82) != '\0') && (*(int *)(*(int *)(this + 0x14) + 4) << 0x10 < 0)) {
    if ((*(int *)(this + 0x7c) != 0) && (-1 < *(int *)(*(int *)(this + 0x7c) + 8))) {
      QTimer::stop();
    }
    QWidget::hide();
    if (*(int *)(*(int *)(this + 0x98) + 0xc) == *(int *)(*(int *)(this + 0x98) + 8)) {
      local_28 = *(undefined4 *)(this + 0x2c);
      *(undefined4 *)(this + 0x2c) = 0;
      local_2c = *(undefined4 **)(this + 0x28);
      *(undefined4 *)(this + 0x28) = 0;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
    }
    else {
      QList<QSharedPointer<OperatorWidget>>::begin();
      QSharedPointer<OperatorWidget>::operator=
                ((QSharedPointer<OperatorWidget> *)(this + 0x28),(QSharedPointer *)*local_2c);
      QList<QSharedPointer<OperatorWidget>>::removeFirst();
      local_2c = (undefined4 *)0x1;
      local_28 = 0x15f;
      local_24 = "../Menu/Dialog/DialogConnect.cpp";
      local_20 = "void DialogConnect::slot_callidle()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_30,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
      pQVar1 = (QDebug *)
               QDebug::operator<<(pQVar1,*(int *)(*(int *)(this + 0x98) + 0xc) -
                                         *(int *)(*(int *)(this + 0x98) + 8));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_callidle");
      QDebug::operator<<(pQVar1,0x15f);
      QDebug::~QDebug(aQStack_30);
    }
    if (*(int *)(this + 0x28) == 0) {
      local_2c = (undefined4 *)0x1;
      local_28 = 0x166;
      local_24 = "../Menu/Dialog/DialogConnect.cpp";
      local_20 = "void DialogConnect::slot_callidle()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_30,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_callidle");
      QDebug::operator<<(pQVar1,0x166);
      QDebug::~QDebug(aQStack_30);
      signal_setMenu(this,1);
    }
    else {
      iVar2 = Menu::GetInstance((QWidget *)0x0);
      if (*(int *)(iVar2 + 0x88) != 0) {
        QTimer::start(*(int *)(iVar2 + 0x88));
      }
      QString::QString((QString *)aQStack_30,"DialogConnect");
      (**(code **)**(undefined4 **)(this + 0x28))();
      pcVar3 = (char *)QMetaObject::className();
      QString::QString((QString *)&local_2c,pcVar3);
      iVar2 = QString::compare(aQStack_30,(QSharedPointer<OperatorWidget> *)&local_2c,1);
      QString::~QString((QString *)&local_2c);
      QString::~QString((QString *)aQStack_30);
      local_2c = (undefined4 *)0x1;
      if (iVar2 == 0) {
        local_28 = 0x16d;
        local_24 = "../Menu/Dialog/DialogConnect.cpp";
        local_20 = "void DialogConnect::slot_callidle()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<(aQStack_30,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_callidle");
        QDebug::operator<<(pQVar1,0x16d);
        QDebug::~QDebug(aQStack_30);
        local_2c = (undefined4 *)0x0;
        local_28 = 0;
        (**(code **)(*(int *)this + 0x100))(this,(QSharedPointer<OperatorWidget> *)&local_2c);
      }
      else {
        local_28 = 0x171;
        local_24 = "../Menu/Dialog/DialogConnect.cpp";
        local_20 = "void DialogConnect::slot_callidle()";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<(aQStack_30,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DialogConnect");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_callidle");
        QDebug::operator<<(pQVar1,0x171);
        QDebug::~QDebug(aQStack_30);
        pMVar4 = (Menu *)Menu::GetInstance((QWidget *)0x0);
        QSharedPointer<OperatorWidget>::QSharedPointer
                  ((QSharedPointer<OperatorWidget> *)&local_2c,this + 0x28);
        Menu::SetCurrentWidget(pMVar4,(QSharedPointer<OperatorWidget> *)&local_2c,1);
      }
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
    }
    local_28 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = 0;
    local_2c = *(undefined4 **)(this + 0x28);
    *(undefined4 *)(this + 0x28) = 0;
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
    *(undefined4 *)(this + 0x44) = 5;
  }
  local_2c = *(undefined4 **)(this + 0x70);
  if (local_2c != &QArrayData::shared_null) {
    *(undefined4 **)(this + 0x70) = &QArrayData::shared_null;
    QString::~QString((QString *)&local_2c);
  }
  return;
}
