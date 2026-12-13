// 功能：功能未能确认；可见对 QAbstractItemView::currentIndex、FirstBaseWidget::SetSelectRow 的调用。
// 名称：UpOperator
// 地址：0x1494e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::UpOperator(OperatorWidget*) */

void ProblemFeedback::UpOperator(OperatorWidget *param_1)

{
  int iVar1;
  Menu *pMVar2;
  undefined4 uVar3;
  QString aQStack_2c [4];
  int local_28 [3];
  int iStack_1c;

  if (*(int *)(param_1 + 0xb4) == 0) {
    QAbstractItemView::currentIndex();
    iVar1 = local_28[0];
    if (local_28[0] == 0) {
      local_28[2] = local_28[0];
      iStack_1c = local_28[0];
      local_28[0] = -1;
      local_28[1] = 0xffffffff;
      iVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x3c))(*(int **)(param_1 + 0x6c),local_28);
    }
    FirstBaseWidget::SetSelectRow((FirstBaseWidget *)param_1,iVar1 + -1);
  }
  else if ((*(int *)(param_1 + 0xb4) == 4) && (*(int *)(param_1 + 0xbc) == 0x66)) {
    pMVar2 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    uVar3 = Menu::GetInstance((QWidget *)0x0);
    QString::QString(aQStack_2c,"SystemSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)local_28,uVar3,aQStack_2c);
    Menu::SetCurrentWidget(pMVar2,(QSharedPointer<OperatorWidget> *)local_28,1);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_28);
    QString::~QString(aQStack_2c);
    setPageIndex((ProblemFeedback *)param_1,5);
  }
  return;
}
