// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、FirstBaseWidget::SetSelectRow 的调用。
// 名称：DownOperator
// 地址：0x149590
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::DownOperator(OperatorWidget*) */

void ProblemFeedback::DownOperator(OperatorWidget *param_1)

{
  Menu *pMVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QString aQStack_2c [4];
  int local_28 [3];
  int iStack_1c;

  iVar4 = *(int *)(param_1 + 0xb4);
  if (iVar4 == 0) {
    QAbstractItemView::currentIndex();
    iVar3 = local_28[0];
    local_28[0] = -1;
    local_28[1] = 0xffffffff;
    local_28[2] = iVar4;
    iStack_1c = iVar4;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x3c))(*(int **)(param_1 + 0x6c),local_28);
    if (iVar4 + -1 == iVar3) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + 1;
    }
    FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,iVar3);
  }
  else if ((iVar4 == 4) && (*(int *)(param_1 + 0xbc) == 0x66)) {
    pMVar1 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    uVar2 = Menu::GetInstance((QWidget *)0x0);
    QString::QString(aQStack_2c,"SystemSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)local_28,uVar2,aQStack_2c);
    Menu::SetCurrentWidget(pMVar1,(QSharedPointer<OperatorWidget> *)local_28,1);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_28);
    QString::~QString(aQStack_2c);
    setPageIndex((ProblemFeedback *)param_1,5);
  }
  return;
}
