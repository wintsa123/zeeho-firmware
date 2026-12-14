// 功能：问题反馈结束处理：获取 SystemSet 页面部件，调用 SystemSet::SetProblemFeedbask 复位反馈状态、logctrl::stopUpload 停止上传并切回 SystemSet。
// 名称：FUN_00149940
// 地址：0x149940
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00149940(int param_1,void *param_2,SystemSet *param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  undefined4 uVar1;
  Menu *pMVar2;
  ProblemFeedback *pPVar3;
  void *pvStack_24;
  SystemSet *local_20;
  undefined4 uStack_1c;

  pvStack_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  if (param_1 == 1) {
    pPVar3 = *(ProblemFeedback **)((int)param_2 + 8);
    uVar1 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)&pvStack_24,"SystemSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_20,uVar1,(QString *)&pvStack_24);
    SystemSet::SetProblemFeedbask(local_20,0);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_20);
    QString::~QString((QString *)&pvStack_24);
    pMVar2 = (Menu *)Menu::GetInstance((QWidget *)0x0);
    uVar1 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)&pvStack_24,"SystemSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_20,uVar1,(QString *)&pvStack_24);
    Menu::SetCurrentWidget(pMVar2,(QSharedPointer<OperatorWidget> *)&local_20,1);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_20);
    QString::~QString((QString *)&pvStack_24);
    ProblemFeedback::setPageIndex(pPVar3,5);
    if (*(int *)(pPVar3 + 0xac) != 0) {
      logctrl::stopUpload();
    }
  }
  else if (param_1 == 2) {
    *param_5 = 0;
  }
  else if ((param_1 == 0) && (param_2 != (void *)0x0)) {
    operator_delete(param_2,0xc);
  }
  return;
}
