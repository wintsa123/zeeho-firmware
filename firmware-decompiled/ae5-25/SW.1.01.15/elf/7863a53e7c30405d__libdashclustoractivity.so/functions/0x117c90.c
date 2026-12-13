// 功能：功能未能确认；可见对 signal_enterMenu、GetInstance 的调用。
// 名称：SetMenuIndex
// 地址：0x117c90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::SetMenuIndex(int) */

void Menu::SetMenuIndex(int param_1)

{
  Menu *pMVar1;
  undefined4 uVar2;
  int in_r1;
  Connection *in_r2;
  QString aQStack_24 [4];
  Connection *local_20 [2];

  *(undefined1 *)(param_1 + 0x8c) = 0;
  local_20[0] = in_r2;
  signal_enterMenu((Menu *)param_1);
  if (in_r1 == 1) {
    pMVar1 = (Menu *)GetInstance((QWidget *)0x0);
    uVar2 = GetInstance((QWidget *)0x0);
    QString::QString(aQStack_24,"Connection");
    GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
    SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_20,1);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_20);
    QString::~QString(aQStack_24);
    uVar2 = GetInstance((QWidget *)0x0);
    QString::QString(aQStack_24,"Connection");
    GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
    Connection::NewSkipConnectionView(local_20[0],0);
LAB_00117e64:
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_20);
    QString::~QString(aQStack_24);
    *(undefined1 *)(param_1 + 0x8c) = 1;
  }
  else {
    if (in_r1 == 2) {
      pMVar1 = (Menu *)GetInstance((QWidget *)0x0);
      uVar2 = GetInstance((QWidget *)0x0);
      QString::QString(aQStack_24,"CallInfo");
      GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
      SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_20,1);
    }
    else if (in_r1 == 3) {
      pMVar1 = (Menu *)GetInstance((QWidget *)0x0);
      uVar2 = GetInstance((QWidget *)0x0);
      QString::QString(aQStack_24,"DialogConnect");
      GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
      SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_20,1);
    }
    else {
      if (in_r1 == 4) {
        pMVar1 = (Menu *)GetInstance((QWidget *)0x0);
        uVar2 = GetInstance((QWidget *)0x0);
        QString::QString(aQStack_24,"Connection");
        GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
        SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_20,1);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_20);
        QString::~QString(aQStack_24);
        uVar2 = GetInstance((QWidget *)0x0);
        QString::QString(aQStack_24,"Connection");
        GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
        Connection::NewSkipConnectionView(local_20[0],0);
        goto LAB_00117e64;
      }
      if (in_r1 == 5) {
        pMVar1 = (Menu *)GetInstance((QWidget *)0x0);
        uVar2 = GetInstance((QWidget *)0x0);
        QString::QString(aQStack_24,"Music");
        GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
        SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_20,1);
      }
      else if (in_r1 == 6) {
        pMVar1 = (Menu *)GetInstance((QWidget *)0x0);
        uVar2 = GetInstance((QWidget *)0x0);
        QString::QString(aQStack_24,"ZeehoSet");
        GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
        SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_20,1);
      }
      else {
        if (in_r1 == 9) {
          pMVar1 = (Menu *)GetInstance((QWidget *)0x0);
          uVar2 = GetInstance((QWidget *)0x0);
          QString::QString(aQStack_24,"CustomButtons");
          GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
          SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_20,1);
          goto LAB_00117e64;
        }
        if (in_r1 == 10) {
          pMVar1 = (Menu *)GetInstance((QWidget *)0x0);
          uVar2 = GetInstance((QWidget *)0x0);
          QString::QString(aQStack_24,"MessageCenter");
          GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
          SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_20,1);
        }
        else {
          pMVar1 = (Menu *)GetInstance((QWidget *)0x0);
          uVar2 = GetInstance((QWidget *)0x0);
          QString::QString(aQStack_24,"MenuSet");
          GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
          SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_20,1);
        }
      }
    }
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_20);
    QString::~QString(aQStack_24);
  }
  return;
}
