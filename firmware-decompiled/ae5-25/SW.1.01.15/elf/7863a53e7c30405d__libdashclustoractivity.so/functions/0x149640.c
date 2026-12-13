// 功能：功能未能确认；可见对 Menu::GetInstance、QString::QString 的调用。
// 名称：LeftOperator
// 地址：0x149640
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::LeftOperator(OperatorWidget*) */

void ProblemFeedback::LeftOperator(OperatorWidget *param_1)

{
  undefined4 uVar1;
  Menu *pMVar2;
  CommonMessageBox *pCVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *local_4c;
  QString aQStack_48 [4];
  undefined4 *local_44;
  undefined4 *local_40 [2];
  SystemSet *local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;

  uVar5 = *(uint *)(param_1 + 0xb4);
  if ((uVar5 & 0xfffffffd) == 0) {
    uVar1 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)local_40,"SystemSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_38,uVar1,(QString *)local_40);
    SystemSet::SetProblemFeedbask(local_38,0);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_38);
    QString::~QString((QString *)local_40);
    pMVar2 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    uVar1 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)local_40,"SystemSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_38,uVar1,(QString *)local_40);
    Menu::SetCurrentWidget(pMVar2,(QSharedPointer<OperatorWidget> *)&local_38,1);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_38);
    QString::~QString((QString *)local_40);
    goto LAB_001496c6;
  }
  if (uVar5 == 1) {
    uVar1 = 0;
  }
  else {
    if (uVar5 == 3) {
      iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x14);
      local_30 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
      local_38 = (SystemSet *)0x0;
      local_34 = 0x78;
      local_2c = 0x21f;
      uVar1 = 0xffffffff;
      QCoreApplication::translate((char *)&local_4c,"TrMenu",&DAT_001a20d6,0);
      local_44 = local_4c;
      local_4c = &QArrayData::shared_null;
      QString::QString(aQStack_48,"Alibaba PuHuiTi");
      MakeFont((QFont *)local_40,aQStack_48,0x1a,0x41,uVar1);
      pCVar3 = operator_new(0xd4);
      CommonMessageBox::CommonMessageBox
                (pCVar3,local_38,local_34,local_30,local_2c,(QString *)&local_44,(QFont *)local_40,
                 0x1a,2,param_1);
      QFont::~QFont((QFont *)local_40);
      QString::~QString(aQStack_48);
      QString::~QString((QString *)&local_44);
      QString::~QString((QString *)&local_4c);
      QCoreApplication::translate((char *)local_40,"TrMenu",&DAT_0019f5d9,0);
      local_38 = (SystemSet *)local_40[0];
      local_40[0] = &QArrayData::shared_null;
      QString::operator=((QString *)(pCVar3 + 0xb4),(QString *)&local_38);
      QString::~QString((QString *)&local_38);
      QString::~QString((QString *)local_40);
      QCoreApplication::translate((char *)local_40,"TrMenu",&DAT_0019a8a5,0);
      local_38 = (SystemSet *)local_40[0];
      local_40[0] = &QArrayData::shared_null;
      QString::operator=((QString *)(pCVar3 + 0xb0),(QString *)&local_38);
      QString::~QString((QString *)&local_38);
      QString::~QString((QString *)local_40);
      local_34 = 0;
      local_38 = (SystemSet *)CommonMessageBox::btnClicked;
      puVar4 = operator_new(0xc);
      puVar4[1] = 0x149941;
      puVar4[2] = param_1;
      *puVar4 = 1;
      QObject::connectImpl
                ((QFont *)local_40,pCVar3,(QString *)&local_38,pCVar3,0,puVar4,1,0,
                 CommonMessageBox::staticMetaObject);
      QMetaObject::Connection::~Connection((QFont *)local_40);
      QWidget::show();
      goto LAB_001496c6;
    }
    if (uVar5 != 4) goto LAB_001496c6;
    uVar1 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)local_40,"SystemSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_38,uVar1,(QString *)local_40);
    SystemSet::SetProblemFeedbask(local_38,0);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_38);
    QString::~QString((QString *)local_40);
    pMVar2 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    uVar1 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)local_40,"SystemSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_38,uVar1,(QString *)local_40);
    Menu::SetCurrentWidget(pMVar2,(QSharedPointer<OperatorWidget> *)&local_38,1);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_38);
    QString::~QString((QString *)local_40);
    uVar1 = 5;
  }
  setPageIndex((ProblemFeedback *)param_1,uVar1);
LAB_001496c6:
  QWidget::update();
  return;
}
