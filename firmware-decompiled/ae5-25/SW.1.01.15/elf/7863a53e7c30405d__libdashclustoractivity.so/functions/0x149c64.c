// 功能：问题反馈页刷新：设置页码、根据上传状态调用 logctrl 对话框，刷新 SystemSet 的反馈状态名称与列表项选中状态并重绘。
// 名称：ReInit
// 地址：0x149c64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ProblemFeedback::ReInit(QSharedPointer<OperatorWidget>) */

void ProblemFeedback::ReInit
               (ProblemFeedback *param_1,undefined4 param_2,SystemSet *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  ProblemFeedback *local_28;
  undefined4 uStack_24;
  SystemSet *local_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(param_1 + 0xb4);
  local_28 = param_1;
  uStack_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  if (param_1[0xb0] == (ProblemFeedback)0x0) {
    if (iVar2 - 3U < 2) goto LAB_00149c90;
  }
  else if (iVar2 != 5) {
    if (iVar2 == 2) {
      if (param_1[0xb1] != (ProblemFeedback)0x0) {
        setPageIndex(param_1,0);
      }
    }
    else if (iVar2 == 1) {
      if (param_1[0xb1] != (ProblemFeedback)0x0) {
        setPageIndex(param_1,3);
        uploadLogProgessUpdate(param_1,0);
        iVar2 = *(int *)(param_1 + 0xac);
        if (iVar2 != 0) {
          getProblemType();
          logctrl::createDialogWithCause(iVar2,(QString *)&local_20);
          QString::~QString((QString *)&local_20);
        }
        uVar1 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&uStack_24,"SystemSet");
        Menu::GetWidget((QString *)&local_20,uVar1,(QString *)&uStack_24);
        SystemSet::SetProblemFeedbask(local_20,1);
LAB_00149d5a:
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_20)
        ;
        QString::~QString((QString *)&uStack_24);
      }
    }
    else if ((iVar2 == 4) && (param_1[0xb1] != (ProblemFeedback)0x0)) {
      setPageIndex(param_1,3);
      uploadLogProgessUpdate(param_1,0);
      iVar2 = *(int *)(param_1 + 0xac);
      if (iVar2 != 0) {
        getProblemType();
        logctrl::createDialogWithCause(iVar2,(QString *)&local_20);
        QString::~QString((QString *)&local_20);
      }
      uVar1 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&uStack_24,"SystemSet");
      Menu::GetWidget((QString *)&local_20,uVar1,(QString *)&uStack_24);
      SystemSet::SetProblemFeedbask(local_20,1);
      goto LAB_00149d5a;
    }
    param_1[0xb0] = (ProblemFeedback)0x0;
    goto LAB_00149c90;
  }
  QList<configListItem>::QList((QList<configListItem> *)&local_28,(QList *)(param_1 + 0x8c));
  for (iVar2 = 0; iVar2 < *(int *)(local_28 + 0xc) - *(int *)(local_28 + 8); iVar2 = iVar2 + 1) {
    FirstBaseWidget::SetStateData((FirstBaseWidget *)param_1,iVar2,0,true);
  }
  uVar1 = Menu::GetInstance((QWidget *)0x0);
  QString::QString((QString *)&uStack_24,"SystemSet");
  Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_20,uVar1,(QString *)&uStack_24);
  SystemSet::SetProblemFeedbask(local_20,0);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_20);
  QString::~QString((QString *)&uStack_24);
  if (param_1[0xb1] == (ProblemFeedback)0x0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  setPageIndex(param_1,uVar1);
  param_1[0xb0] = (ProblemFeedback)0x0;
  QList<configListItem>::~QList((QList<configListItem> *)&local_28);
LAB_00149c90:
  QWidget::update();
  return;
}
