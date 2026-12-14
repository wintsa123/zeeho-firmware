// 功能：Menu::JumpConnect：参数为 0 时切换到 ProblemFeedback 页；否则切换到 Connection 页并调用 NewSkipConnectionView(2)，同时把 0x8c 起的 2 字节状态置为 0 或 0x101。
// 名称：JumpConnect
// 地址：0x117f50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::JumpConnect(bool) */

void Menu::JumpConnect(bool param_1)

{
  Menu *pMVar1;
  undefined4 uVar2;
  int in_r1;
  Connection *in_r2;
  undefined2 uVar3;
  QString aQStack_24 [4];
  Connection *local_20 [2];

  if (in_r1 == 0) {
    pMVar1 = (Menu *)GetInstance((QWidget *)0x0);
    uVar2 = GetInstance((QWidget *)0x0);
    QString::QString(aQStack_24,"ProblemFeedback");
    GetWidget((QSharedPointer<OperatorWidget> *)local_20,uVar2,aQStack_24);
    SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_20,1);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_20);
    QString::~QString(aQStack_24);
    uVar3 = 0;
  }
  else {
    local_20[0] = in_r2;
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
    Connection::NewSkipConnectionView(local_20[0],2);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_20);
    QString::~QString(aQStack_24);
    uVar3 = 0x101;
  }
  *(undefined2 *)(param_1 + 0x8c) = uVar3;
  return;
}
